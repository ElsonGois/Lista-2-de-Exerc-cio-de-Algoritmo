#include <stdio.h>

int mdc(int a, int b) {
    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }
    return a;
}

int main() {
    int a, b;

    printf("Digite o 1º número: ");
    scanf("%d", &a);

    printf("Digite o 2º número: ");
    scanf("%d", &b);

    int mmc = (a * b) / mdc(a, b);

    printf("\nMMC(%d, %d) = %d\n", a, b, mmc);

    return 0;
}