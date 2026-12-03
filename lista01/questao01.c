#include <stdio.h>


int main(){
    float valor1, valor2, media;
    printf("Digite o valor da nota 1: ");
    scanf("%f", &valor1);
    printf("Digite o valor da nota 2: ");
    scanf("%f", &valor2);

    valor1 = valor1 * 3.5;
    valor2 = valor2 * 7.5;
    media = (valor1 + valor2) / (3.5 + 7.5);

    printf("A media poderada das notas eh: %f", media);
    return 0;
}