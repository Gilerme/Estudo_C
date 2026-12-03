#include <stdio.h>

int main(){
    int x,y;
    printf("Digite um valor para x: ");
    scanf("%d", &x);
    printf("Digite um valor para y: ");
    scanf("%d", &y);
    if (x > 0){
        if (y > 0){
            printf("quadrante 1");
        } else if (y < 0){
            printf("quadrante 4");
        }else{
            printf("eixo x");
        }
    } else if (x < 0){
         if (y > 0){
            printf("quadrante 2");
        } else if (y < 0){
            printf("quadrante 3");
        }else{
            printf("eixo x");
        }
    } else {
        if (y == 0){
            printf("origem");
        } else{
            printf("eixo y");
        }
    }
    return 0;
}