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

int amigos(int a, int b){
   if (somaDiv(a, a / 2) == b && somaDiv(b, b / 2) == a){
        return 1;
    }else{
        return 0;
    }
}


int main(){
    int a, b;
    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

   if (amigos(a, b) == 1){
    printf("Sao amigos");
   }else
    printf("Nao sao amigos");


    return 0;
}