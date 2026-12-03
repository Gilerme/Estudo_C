#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, maior = 0, menor = 0, p1, p2;
    printf("Digite o tamanho do array: ");
    scanf("%d", &n);

    int *p = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++){
        printf("Digite um valor: ");
        scanf("%d", &p[i]);
    }
    maior = menor = p[0];
    p1 = p2 = 0;

    for (int i = 0; i < n; i++){
        if(p[i] > maior){
            maior = p[i];
            p1 = i;
        }
        if (p[i] < menor){
            menor = p[i];
            p2 = i;
        }
    }
    free(p);
    float media = (float)(maior + menor) / 2;

    printf("maior: %d - posicao: %d\nmenor: %d - posicao: %d\nmedia: %.2f",maior,p1,menor,p2,media);

}