#include <stdio.h>

void trocar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b, c;

    printf("Digite o 1º número: ");
    scanf("%d", &a);

    printf("Digite o 2º número: ");
    scanf("%d", &b);

    printf("Digite o 3º número: ");
    scanf("%d", &c);

    // Ordena os três valores em ordem decrescente
    if (a < b) trocar(&a, &b);
    if (a < c) trocar(&a, &c);
    if (b < c) trocar(&b, &c);

    printf("\nEm ordem decrescente: %d, %d, %d\n", a, b, c);

    return 0;
}