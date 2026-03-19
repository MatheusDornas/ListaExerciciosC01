/*
Faça um algoritmo que leia 2 números inteiros e faça
sua adição. Se o resultado for maior ou igual a 10,
some 5 a este número. Caso contrário some 7 a ele.
Imprima o resultado final.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2, soma;
    scanf("%d%d", &n1, &n2);
    soma = n1+n2;
    if (soma>=10)
        printf("%d", soma+5);
    else
        printf("%d", soma+7);
        
    return 0;
}
