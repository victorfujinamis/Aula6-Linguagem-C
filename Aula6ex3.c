#include <stdio.h>

// Função que calcula a circunferência
float circunferencia(float raio) {
    float pi = 3.14159;
    return 2 * pi * raio;
}

int main() {
    float raio;

    printf("Digite o raio: ");
    scanf("%f", &raio);

    printf("Circunferencia: %.2f\n", circunferencia(raio));

    return 0;
}