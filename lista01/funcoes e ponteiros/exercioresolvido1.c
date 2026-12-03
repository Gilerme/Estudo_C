#include <stdio.h>

int maior(int a, int b, int c){
    int aux;

    if (a < b){
        if (a < c){

            aux = c;
        } else
            aux = b;
    }else{
        if (a < c)
            aux = c;
        else
        aux = a;
    }
    
    return aux;

}

int main(){
int a, b, c;
printf("Digite o valor de a: ");
scanf("%d", &a);
printf("Digite o valor de b: ");
scanf("%d", &b);
printf("Digite o valor de c: ");
scanf("%d", &c);

int x = maior(a,b,c);
printf("%d",x);
return 0;
}
