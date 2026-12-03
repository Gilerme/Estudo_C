#include <stdio.h>

int main(){
    int a,b,c, delta;
    float x1,x2;
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);
    printf("Digite o valor de C: ");
    scanf("%d", &c);

    if (a == 0){
        printf("Impossivel calcular");
    }else{
        delta = (b * b) - 4 * a * c;
        if (delta < 0){
            printf("Impossivel calcular");
        }else{
            x1 = (float)(-b + (delta * 0.5)) / (2 * a);
            x2 = (float)(-b - (delta * 0.5)) / (2 * a);

            printf("As raizes da funcao sao x1: %.2f e x2: %.2f",x1,x2);
        }
    }
   
    return 0;

}