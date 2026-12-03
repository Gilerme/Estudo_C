#include <stdio.h>

int main(){
    float distancia, tempo;
    printf("Digite a distancia que os dois carros percorrerao: ");
    scanf("%f", &distancia);

    tempo = (distancia / (150))*60;

    printf("O tempo necessario eh de: %.2f minutos", tempo);

    return 0;
}