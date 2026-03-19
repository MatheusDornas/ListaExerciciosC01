/*
Construa um programa que lê uma opção conforme abaixo (usar estrutura SWITCH) e o salário atual
do funcionário, calcula e exibe o novo salário:
• A = aumento de 8% no salário;
• B = aumento de 11% no salário;
• C = aumento fixo no salário (de R$ 350,00 se o salário atual for até R$ 1000 e de R$ 200,00
se o salário atual for maior que R$ 1000).
*/

#include <stdlib.h>
#include <stdio.h>

int main()
{
    float salarioatual;
    char escolha;
    scanf(" %c", &escolha);
    scanf("%f", &salarioatual);
    switch (escolha)
    {
        case 'A':
            printf("%.2f", salarioatual + (salarioatual*0.08));
        break;
        case 'B':
            printf("%.2f", salarioatual + (salarioatual*0.11));
        break;
        case 'C':
            if (salarioatual <= 1000)
                printf("%.2f", salarioatual + 350);
            else if (salarioatual > 1000)
                printf("%.2f", salarioatual + 200);
        break;
        default:
            break;
    }
    return 0;
}