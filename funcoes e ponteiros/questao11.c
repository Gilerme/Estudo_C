#include <stdio.h>


void reduz(int *a, int *b){
    int cont = 0;

    while (*a != *b){
        if (*a > *b){
            *a = *a - *b;
            cont += 1;
        } else if(*b > *a){
            *b = *b - *a;
            cont += 1;
        }
    }
    printf("Quantidade de vezes ate a = b: %d", cont);

}

int main(){
    int a, b;
    printf("Digite um valor para a: ");
    scanf("%d", &a);
    printf("Digite um valor para b: ");
    scanf("%d", &b);
    

    reduz(&a, &b);
}