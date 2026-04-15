#include <stdio.h>
#include <math.h>

// Função
float juros_compostos(float capital, float taxa, float tempo) {
    taxa = taxa / 100;
    float montante = capital * pow(1 + taxa, tempo);
    return montante - capital;
}

int main() {
    float capital, taxa, tempo;

    printf("Digite o valor investido: ");
    scanf("%f", &capital);

    printf("Digite a taxa de juros (%%): ");
    scanf("%f", &taxa);

    printf("Digite o tempo: ");
    scanf("%f", &tempo);

    float juros = juros_compostos(capital, taxa, tempo);
    float montante = capital + juros;

    printf("Juros obtidos: %.2f\n", juros);
    printf("Montante final: %.2f\n", montante);

    return 0;
}