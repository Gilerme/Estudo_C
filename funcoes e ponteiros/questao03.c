#include <stdio.h>

int somaDiv(int n, int d){
    if (d == 1){
        return 1;
    }

    if (n % d == 0){
        return d + somaDiv(n, d - 1);
    } else{
       return somaDiv(n, d - 1);
    }
}

int ehPerfeito(int n){
    if (n<=1){
        printf("Nao eh perfeito\n");
        return 0;
    }
    int soma = somaDiv(n, n/2);

    if (soma == n){
        printf("Eh perfeito\n");
        return 1;
    }else{
    printf("Nao eh perfeito\n");
    return 0;
    }
}

int main(){
    int num;
    printf("Digite um numero para verificar se ele eh perfeito: ");
    scanf("%d", &num);
    ehPerfeito(num);

    return 0;
}