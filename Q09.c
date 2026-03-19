/*
Fazer um programa para:
• ler um símbolo do teclado;
• identificar com a estrutura SWITCH e mostrar as seguintes mensagens, segundo o caso:
– "SINAL DE MENOR"
– "SINAL DE MAIOR"
– "SINAL DE IGUAL"
– "OUTRO SINAL"
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char simb;
    scanf(" %c", &simb);
    switch (simb)
    {
        case '<':
            printf("SINAL DE MENOR");
        break;
        case '>':
            printf("SINAL DE MAIOR");
        break;
        case '=':
            printf("SINAL DE IGUAL");
        break;
        default:
            printf("OUTRO SINAL");
    }
    return 0;
}