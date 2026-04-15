#include <stdio.h>

// Funções
float diametro(float raio) {
    return 2 * raio;
}

float circunferencia(float raio) {
    float pi = 3.14159;
    return 2 * pi * raio;
}

float area(float raio) {
    float pi = 3.14159;
    return pi * raio * raio;
}

int main() {
    float raio;

    printf("Digite o raio: ");
    scanf("%f", &raio);

    printf("Raio: %.2f\n", raio);
    printf("Diametro: %.2f\n", diametro(raio));
    printf("Circunferencia: %.2f\n", circunferencia(raio));
    printf("Area: %.2f\n", area(raio));

    return 0;
}