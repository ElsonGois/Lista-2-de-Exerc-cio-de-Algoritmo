#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int secreto = rand() % 101;   // 0 a 100
    int tentativa, count = 0;

    printf("=== JOGO DE ADIVINHAÇÃO ===\n");
    printf("Adivinhe o número entre 0 e 100!\n\n");

    do {
        printf("Sua tentativa: ");
        scanf("%d", &tentativa);
        count++;

        if (tentativa < 0 || tentativa > 100) {
            printf("Digite um número entre 0 e 100!\n\n");
            count--;  // não penaliza tentativa inválida
        } else if (tentativa < secreto) {
            printf(" O número secreto é MAIOR que %d. Tente novamente!\n\n", tentativa);
        } else if (tentativa > secreto) {
            printf(" O número secreto é MENOR que %d. Tente novamente!\n\n", tentativa);
        } else {
            printf("PARABÉNS! Você acertou o número %d!\n", secreto);
            printf("Total de tentativas: %d\n", count);

            if (count == 1)
                printf("Incrível! Acertou de primeira!\n");
            else if (count <= 5)
                printf("Ótimo desempenho!\n");
            else if (count <= 10)
                printf("Bom jogo!\n");
            else
                printf("Continue praticando!\n");
        }

    } while (tentativa != secreto);

    return 0;
}