#include <stdio.h>

int main() {
    char nome[50];
    float peso, altura, imc;

    printf("=== CALCULADORA DE IMC ===\n\n");

    printf("Nome: ");
    scanf(" %[^\n]", nome);

    printf("Peso (kg): ");
    scanf("%f", &peso);

    printf("Altura (m): ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {
        printf("\n⚠ Peso e altura devem ser maiores que zero!\n");
        return 0;
    }

    imc = peso / (altura * altura);

    printf("\n--- Resultado para %s ---\n", nome);
    printf("IMC: %.2f kg/m²\n\n", imc);

    if (imc < 18.5)
        printf("Classificação: Abaixo do peso\n");
    else if (imc < 25.0)
        printf("Classificação: Peso normal n");
    else if (imc < 30.0)
        printf("Classificação: Sobrepeso\n");
    else if (imc < 35.0)
        printf("Classificação: Obesidade Grau I\n");
    else if (imc < 40.0)
        printf("Classificação: Obesidade Grau II\n");
    else
        printf("Classificação: Obesidade Grau III (Mórbida)\n");

    printf("\nTabela de referência:\n");
    printf("  < 18.5          → Abaixo do peso\n");
    printf("  18.5 até 24.9   → Peso normal\n");
    printf("  25.0 até 29.9   → Sobrepeso\n");
    printf("  30.0 até 34.9   → Obesidade Grau I\n");
    printf("  35.0 até 39.9   → Obesidade Grau II\n");
    printf("  >= 40.0         → Obesidade Grau III\n");

    return 0;
}