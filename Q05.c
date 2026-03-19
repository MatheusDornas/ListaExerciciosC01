/*
Um hotel com 80 apartamentos deseja fazer uma promoção especial de final de semana, conce-
dendo um desconto de 25% na diária. Com isto, espera aumentar sua taxa de ocupação de 50%
para 80%. Sendo dado o valor normal da diária, calcular e imprimir:
a) o valor da diária promocional;
b) o valor total arrecadado com 80% de ocupação e diária promocional;
c) o valor total arrecadado com 50% de ocupação e diária normal;
d) a diferença entre estes dois valores.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{

    float valorn, diariaprom;
    scanf("%f", &valorn);

    diariaprom = valorn - valorn*0.25;
    printf("Valor promocional: %.2f\n", diariaprom);
    printf("Promocional com 80%% ocupado: %.2f\n", diariaprom*64);
    printf("Normal com 50%% ocupado: %.2f\n", valorn*40);
    printf("Diferenca entre os valores: %.2f\n", diariaprom*64 - valorn*40);



    return 0;
}
