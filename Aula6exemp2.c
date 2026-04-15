#include <stdio.h>

// Função regressiva
void regressiva(int n) {
    while (n >= 0) {
        printf("%d\n", n);
        n--;
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    regressiva(numero);

    return 0;
}