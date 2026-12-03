#include <stdio.h>

int main(){
    float n1,n2,n3;
    printf("Digite o valor de n1: ");
    scanf("%f", &n1);
    printf("Digite o valor de n2: ");
    scanf("%f", &n2);
    printf("Digite o valor de n3: ");
    scanf("%f", &n3);

    if (n1 > n2){
        if (n1 > n3){
            if (n2 > n3){
                printf("%f, %f, %f\n",n3,n2,n1);
            } else{
                printf("%f, %f, %f\n",n2,n3,n1);
            }
        } else{
            printf("%f, %f, %f\n",n2,n1,n3);
        }
    }else{
        if (n1 > n3){
            printf("%f, %f, %f\n",n3,n1,n2);
        }else if (n2 > n3){
            printf("%f, %f, %f\n",n1,n3,n2);
        }else{
            printf("%f, %f, %f\n",n1,n2,n3);
        }
    } printf("ordem original: %f, %f, %f\n",n1,n2,n3);

    return 0;
}