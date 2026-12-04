#!/usr/bin/env python3
"""
Tampilan terminal ala welcome screen Claude Code.
Teknik yang dipakai:
  1. Box-drawing Unicode  -> ╭ ╮ ╰ ╯ │ ─   (garis lengkung rapi)
  2. ANSI truecolor       -> \033[38;2;R;G;Bm (warna oren)
  3. Pixel art dari blok  -> "██" per pixel
  4. Padding dihitung dari panjang TEKS ASLI (tanpa kode ANSI)
"""
import os
import re
import sys
import textwrap

# --- Setup agar jalan di Windows Terminal / PowerShell ---------------------
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8")
os.system("")  # mengaktifkan ANSI escape di Windows

# --- Warna ------------------------------------------------------------------
RESET = "\033[0m"
BOLD = "\033[1m"
DIM = "\033[2m"


def fg(r, g, b):
    return f"\033[38;2;{r};{g};{b}m"


ORANGE = fg(215, 119, 87)
WHITE = fg(240, 240, 240)
GRAY = fg(110, 110, 110)

# --- Data -------------------------------------------------------------------
USER = "Tim"
VERSION = "v2.1.29"
MODEL_INFO = "Opus 4.5 · Claude Pro · techwithtimm@gmail.com's Organization"
CWD = r"C:\Users\User"

W = 80          # lebar total kotak
LEFT = 46       # lebar panel kiri
RIGHT = W - 2 - LEFT - 1   # panel kanan (dikurangi 2 border + 1 pembatas)

# Maskot pixel-art ORIGINAL (# = oren, . = kosong). Silakan ganti sesukamu!
MASCOT = [
    "..#......#..",
    ".##########.",
    "###.####.###",
    ".##########.",
    "..#.#..#.#..",
]


# --- Helper -----------------------------------------------------------------
ANSI_RE = re.compile(r"\033\[[0-9;]*m")


def vlen(s):
    """Panjang visual string (kode warna tidak dihitung)."""
    return len(ANSI_RE.sub("", s))


def pad(s, width, align="left"):
    gap = max(0, width - vlen(s))
    if align == "center":
        left = gap // 2
        return " " * left + s + " " * (gap - left)
    return s + " " * gap


def fit(text, width):
    """Potong teks + '…' kalau kepanjangan (kayak di Claude Code)."""
    return text if len(text) <= width else text[: width - 1] + "…"


def render_mascot():
    rows = []
    for row in MASCOT:
        line = "".join(f"{ORANGE}██{RESET}" if c == "#" else "  " for c in row)
        rows.append(line)
    return rows


# --- Susun panel kiri -------------------------------------------------------
left = [""]
left.append(f"{BOLD}{WHITE}Welcome back {USER}!{RESET}")
left.append("")
left += render_mascot()
left.append("")
for chunk in textwrap.wrap(MODEL_INFO, LEFT - 2):
    left.append(f"{WHITE}{chunk}{RESET}")
left.append(f"{WHITE}{CWD}{RESET}")
left = [pad(l, LEFT, "center") for l in left]

# --- Susun panel kanan ------------------------------------------------------
inner = RIGHT - 2
right = [
    "",
    f"{BOLD}{ORANGE}Tips for getting started{RESET}",
    f"{WHITE}{fit('Run /init to create a CLAUDE.md file', inner)}{RESET}",
    f"{WHITE}{fit('Note: You have launched claude in your home directory', inner)}{RESET}",
    f"{ORANGE}{'─' * inner}{RESET}",
    f"{BOLD}{ORANGE}Recent activity{RESET}",
    f"{GRAY}No recent activity{RESET}",
]
right += [""] * (len(left) - len(right))
right = [" " + pad(r, RIGHT - 1) for r in right]

# --- Cetak kotak utama ------------------------------------------------------
title = f" Claude Code {VERSION} "
top = f"{ORANGE}╭─{RESET}{BOLD}{ORANGE}{title}{RESET}{ORANGE}{'─' * (W - 3 - len(title))}╮{RESET}"
bottom = f"{ORANGE}╰{'─' * (W - 2)}╯{RESET}"
bar = f"{ORANGE}│{RESET}"

print()
print(top)
for l, r in zip(left, right):
    print(f"{bar}{l}{bar}{r}{bar}")
print(bottom)

# --- Kotak input di bawah ---------------------------------------------------
line = f"{GRAY}{'─' * 62}{RESET}"
print()
print(line)
print(f"{WHITE}>{RESET} {GRAY}try \"refactor <filepath>\"{RESET}")
print(line)
print(f"  {WHITE}?{RESET} {WHITE}for shortcuts{RESET}")
print()