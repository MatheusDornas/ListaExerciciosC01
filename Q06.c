/*
Faça um programa para ler os coeficientes de uma equação do primeiro grau (ax + b = 0),
calcular e escrever a raiz da equação.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, b, x;
    scanf("%f%f", &a, &b);
    x = (0-b)/a;
    printf("%.2f", x);

    return 0;
}