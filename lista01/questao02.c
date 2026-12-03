#include <stdio.h>


int main(){
    int km;
    float consumo, media;
    printf("Digite a distancia rodada em km: ");
    scanf("%d",&km);
    printf("Digite o consumo de combustivel em l: ");
    scanf("%f",&consumo);

    media = (float) km/consumo;
    printf("A media de consumo foi de: %.3f km/l", media);

    return 0;
}