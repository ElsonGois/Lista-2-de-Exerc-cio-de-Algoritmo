#include <stdio.h>

int main() {
    float tamanho, velocidade, segundos, minutos;

    printf("=== CALCULADORA DE DOWNLOAD ===\n\n");

    printf("Tamanho do arquivo (MB): ");
    scanf("%f", &tamanho);

    printf("Velocidade do link (Mbps): ");
    scanf("%f", &velocidade);

    if (tamanho <= 0 || velocidade <= 0) {
        printf("\n⚠ Os valores devem ser maiores que zero!\n");
        return 0;
    }

    // 1 byte = 8 bits → converte MB para Mb (megabits)
    segundos = (tamanho * 8) / velocidade;
    minutos  = segundos / 60;

    printf("\n--- Resultado ---\n");
    printf("Arquivo:    %.2f MB (%.2f Mb)\n", tamanho, tamanho * 8);
    printf("Velocidade: %.2f Mbps\n", velocidade);
    printf("Tempo:      %.2f segundo(s) → %.2f minuto(s)\n", segundos, minutos);

    return 0;
}