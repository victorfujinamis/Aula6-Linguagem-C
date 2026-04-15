#include <stdio.h>

// Função que calcula juros simples
float juros(float capital, float taxa, float tempo) {
    taxa = taxa / 100; // converter % para decimal
    return capital * taxa * tempo;
}

int main() {
    float capital, taxa, tempo;

    printf("Digite o valor investido: ");
    scanf("%f", &capital);

    printf("Digite a taxa de juros (%%): ");
    scanf("%f", &taxa);

    printf("Digite o tempo: ");
    scanf("%f", &tempo);

    printf("Juros recebidos: %.2f\n", juros(capital, taxa, tempo));

    return 0;
}