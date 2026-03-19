/*
Leia a velocidade máxima permitida em uma avenida e a velocidade com que o motorista estava
dirigindo nela. Se o motorista estiver dentro do limite de velocidade, imprima a mensagem “Motorista
respeitou a lei”. Se o motorista tiver ultrapassado a velocidade máxima permitida, calcule e imprima
o valor da multa a ser cobrada, sabendo que os valores a serem cobrados são os seguintes:
• 50 reais se o motorista ultrapassar em até 10km/h a velocidade permitida (ex: se a velocidade
máxima for 50km/h e o motorista estiver a 60km/h ou a 56km/h);
• 100 reais, se o motorista ultrapassar de 11 a 30 km/h a velocidade permitida;
• 200 reais, se estiver acima de 30km/h da velocidade permitida.
*/

#include <stdlib.h>
#include <stdio.h>


int main()
{
    int vmax, vmoto, ultrapasse;
    scanf("%i%i", &vmax, &vmoto);
    if (vmoto<=vmax)
    {
        printf("Motorista respeitou a lei");
    }
    else
    {
        ultrapasse = vmoto - vmax;
        if (ultrapasse <= 10)
            printf("Multa de 50 reais");
        else if(ultrapasse>11 && ultrapasse <= 30)
            printf("Multa de 100 reais");
        else if (ultrapasse > 30)
            printf("Multa de 200 reais");
    }

    return 0;
}