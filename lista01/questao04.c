#include <stdio.h>

int main() {
    int nseg, horas, minutos, segundos;
    
    printf("Digite o valor em segundos: ");
    scanf("%d", &nseg);
    
    horas = nseg / 3600;
    
    minutos = (nseg % 3600) / 60;
    
    segundos = nseg % 60;
    
    printf("%d:%d:%d\n", horas, minutos, segundos);
    
    return 0;
}