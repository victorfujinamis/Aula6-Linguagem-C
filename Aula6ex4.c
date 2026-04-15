#include <stdio.h>

// Função que calcula a área do círculo
float area(float raio) {
    float pi = 3.14159;
    return pi * raio * raio;
}

int main() {
    float raio;

    printf("Digite o raio: ");
    scanf("%f", &raio);

    printf("Area: %.2f\n", area(raio));

    return 0;
}