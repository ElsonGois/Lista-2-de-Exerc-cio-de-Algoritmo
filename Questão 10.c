#include <stdio.h>

int main() {
    int n;
    long long fatorial = 1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("\nErro: fatorial nao existe para numeros negativos.\n");
        return 1;
    }

    for (int i = 2; i <= n; i++) {
        fatorial *= i;
    }

    printf("\n%d! = %lld\n", n, fatorial);

    return 0;
}