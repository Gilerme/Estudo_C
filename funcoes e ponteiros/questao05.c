#include <stdio.h>

int passos(int n){
    if (n == 1)
    return 0;


    else if(n % 2 == 0){
       return passos(n / 2) + 1;
    }else{
        return passos (n - 1) + 1;
    }
}

int main(){
    int num, cont;
    printf("Digite o valor desejado");
    scanf("%d",&num);

    cont = passos(num);
    printf("%d", cont);

    return 0 ;
}