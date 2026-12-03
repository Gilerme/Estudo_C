#include <stdio.h>

void fatoresPrimos(int n, int divisor){
    if (n <= 1){
        return;
    }
    
        if (n % divisor == 0){
            printf("%d ", divisor);
            
            fatoresPrimos(n /divisor, divisor);
            }
            else{
                 fatoresPrimos(n, divisor + 1);
            }
}
    



int main(){
    int a;
    printf("Digite um valor: ");
    scanf("%d", &a);

    printf("Decomposicao de fatores primos:");


    fatoresPrimos(a, 2);

    printf("\n");
    return 0;
}