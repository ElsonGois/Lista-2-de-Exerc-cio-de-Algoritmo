#include <stdio.h>

int main() {
    char letra;

    printf("Digite uma letra: ");
    scanf(" %c", &letra);

    // Converte para minúscula para simplificar a comparação
    if (letra >= 'A' && letra <= 'Z') {
        letra = letra + 32;
    }

    // Verifica se é letra válida
    if (letra < 'a' || letra > 'z') {
        printf("\n'%c' não é uma letra válida!\n", letra);
        return 0;
    }

    if (letra == 'a' || letra == 'e' || letra == 'i' ||
        letra == 'o' || letra == 'u') {
        printf("\n'%c' é uma VOGAL.\n", letra);
    } else {
        printf("\n'%c' é uma CONSOANTE.\n", letra);
    }

    return 0;
}