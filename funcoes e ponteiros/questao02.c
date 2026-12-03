#include <stdio.h>


int somaMultiplos(int inicio, int fim, int k){
    int soma;
    soma = 0;
    for (; inicio <= fim; inicio++){
        if (inicio % k == 0){
            soma += inicio;
        }
    }
    return soma;
}

int main(){

    int inicio, fim, k, soma;
    printf("Digite o numero do inicio do intervalo: ");
    scanf("%d",&inicio);
    printf("Digite o numero do final do intervalo: ");
    scanf("%d",&fim);
    printf("Digite o numero para verificacao de multiplo: ");
    scanf("%d",&k);
    
    soma = somaMultiplos(inicio, fim, k);
    printf("soma = %d", soma);
    return 0;
}