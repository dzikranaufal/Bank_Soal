#include <stdio.h>

struct Pemain {
    int id;
    char nickname[31];
    char rank[50];
};

int main() {
    struct Pemain p[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Masukkan ID pemain ke-%d: ", i + 1);
        scanf("%d", &p[i].id);

        printf("Masukkan nickname: ");
        scanf("%30s", p[i].nickname);

        printf("Masukkan Rank: ");
        scanf("%50s", p[i].rank);
    }

    printf("\n--- Data Pemain ---\n");

    for (i = 0; i < 3; i++) {
        printf("ID: %d | Nickname: %s | rank: %s\n",
            p[i].id, p[i].nickname, p[i].rank);
    }

    return 0;
}