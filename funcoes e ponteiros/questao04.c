#include <stdio.h>
#include <stdlib.h>

int minMax( int a, int b, int c, int *min, int *max){
    if (a > b){
        if (a > c){
            if (b > c){
                *min = c;
                *max = a;
                return 0;
            } else{
                *min = b;
                *max = a;
                return 0;
            }
        }else{
            *min = b;
            *max = c;
            return 0;
        }
    } else if (a > c){
        *min = c;
        *max = b;
        return 0;
    }else if (b > c){
        *min = a;
        *max = b;
        return 0;
    }else{
        *min = a;
        *max = c;
        return 0;
    }
}


int main(){
    int a, b, c, max = 0, min = 0;
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);
    printf("Digite o valor de C: ");
    scanf("%d", &c);
    
    minMax(a,b,c, &min, &max);

    printf("Os valores maximos e minimos sao: %d e %d", max, min);
}