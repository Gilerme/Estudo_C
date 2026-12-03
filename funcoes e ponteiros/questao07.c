#include <stdio.h>

int inverte(int n, int acumulador){
    if (n == 0){
        return acumulador;
    } else {
        return inverte(n / 10, (acumulador * 10) + (n % 10));
    }
}
int ehPalindromo(int n){
    int d = 0;
    if(n == inverte(n, d)){
        return 1;
    }else{
        return 0;
    }
}

int main(){
    int n;
    printf("Digite um valor: ");
    scanf("%d",&n);

    if (ehPalindromo(n) == 1){
        printf("Eh palindromo");
    }else{
        printf("Nao eh palindromo");
    }
    return 0;
}
