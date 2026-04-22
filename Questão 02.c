#include <stdio.h>

int main() {
    int a, b, c;
    float media;

    printf("Digite o 1º valor: ");
    scanf("%d", &a);

    printf("Digite o 2º valor: ");
    scanf("%d", &b);

    printf("Digite o 3º valor: ");
    scanf("%d", &c);

    media = (a + b + c) / 3.0;

    printf("\nMédia: %.2f\n", media);

    return 0;
}