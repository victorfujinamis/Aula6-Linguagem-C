#include <stdio.h>

// Função que faz contagem crescente
void conta(int n) {
    for (int i = 1; i <= n; i++) {
        printf("%d\n", i);
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    conta(numero);

    return 0;
}