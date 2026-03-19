/*
Faça um programa para calcular e imprimir o valor de Y, dado um valor de X:
y = f (x) = 
1 , se x ≤ 1
2 , se 1 < x ≤ 2
x2 , se 2 < x ≤ 3
x3 , se x > 3*/

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main()
{
    float x,y;

    scanf("%f", &x);

    if(x<=1)
    {
        printf("%.2f", 1);
    }
    else if (x>1 && x<=2)
    {
        printf("%.2f", 2);
    }
    else if (x>2 && x<=3)
    {
        y = pow(x,2);
        printf("%.2f", y);
    }
    else
    {
        y = pow(x,3);
        printf("%.2f", y);
    }

    return 0;
}