#include <stdio.h>

// Função que avalia a nota
void avalia(float nota) {
    if (nota >= 6.0) {
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
    }
}

int main() {
    float nota;

    printf("Digite a nota do aluno: ");
    scanf("%f", &nota);

    avalia(nota);

    return 0;
}