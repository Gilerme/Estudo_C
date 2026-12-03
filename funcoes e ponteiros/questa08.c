#include <stdio.h>

int contaPositivos(int *p, int *cont, float *media){
    *cont = 0;
    int soma = 0;

    for (int i =0; i < 6; i++){
        if(p[i] > 0){
            *cont += 1;
            soma += p[i];
        }

    }

    if (*cont > 0){
        *media = soma / *cont;
    }else{
        *media = 0;
    }

}

int main(){
    int l[6] = {0};
    int cont = 0; 
    float media = 0;
    for (int i = 0; i < 6; i++){
        printf("Digite um valor: ");
        scanf("%d", &l[i]);
    }
    contaPositivos(l, &cont, &media);
    printf("Quantidade de positivos: %d - media: %.2f", cont, media);
    return 0;
}