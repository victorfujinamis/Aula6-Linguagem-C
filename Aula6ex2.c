#include <stdio.h>

// Função que calcula o diâmetro
float diametro(float raio) {
    return 2 * raio;
}

int main() {
    float raio;

    printf("Digite o raio: ");
    scanf("%f", &raio);

    printf("Diametro: %.2f\n", diametro(raio));

    return 0;
}