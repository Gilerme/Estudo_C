#include <stdio.h>

int calculaIntervalo(int x, int y){
    if (x > y){
        int p = x;
        x = y;
        y = p;
    }
    int soma = 0;
    for (; x < y; x++){
        if (x % 2 != 0){
            soma += x;
        }
    }

    return soma;
}

int main(){
    int x, y;
    printf("Digite um valor para x: ");
    scanf("%d", &x);
    printf("Digite um valor para y: ");
    scanf("%d", &y);

    int valor = calculaIntervalo(x, y);
    printf("%d", valor);
}