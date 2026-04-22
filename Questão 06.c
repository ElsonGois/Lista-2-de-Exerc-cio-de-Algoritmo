#include <stdio.h>

int main() {
    int soma = 0;
    int count = 0;

    printf("Peças do dominó que contêm o número 4:\n\n");

    for (int i = 0; i <= 6; i++) {
        for (int j = i; j <= 6; j++) {
            if (i == 4 || j == 4) {
                printf("  [%d|%d]", i, j);

                if (i == 4) { soma += 4; count++; }
                if (j == 4) { soma += 4; count++; }

                // dupla [4|4] conta os dois lados
                if (i == 4 && j == 4)
                    printf(" ← dupla (conta 2×)");

                printf("\n");
            }
        }
    }

    printf("\nTotal de faces com o número 4: %d\n", count);
    printf("Soma de todos os 4s:           %d\n", soma);

    return 0;
}