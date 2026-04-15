#include <stdio.h>
#include <math.h>

// Função que calcula juros compostos (retorna apenas os juros)
float juros_compostos(float capital, float taxa, float tempo) {
    taxa = taxa / 100; // converter % para decimal
    float montante = capital * pow(1 + taxa, tempo);
    return montante - capital;
}