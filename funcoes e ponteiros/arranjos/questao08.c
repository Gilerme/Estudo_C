#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, x;
    printf("Digite a quantidade de numeros: ");
    scanf("%d", &n);

    printf("DIgite o numero que deseja procurar: ");
    scanf("%d", &x);


    int *num = malloc(n * sizeof(int));

    for(int i = 0; i < n; i++){
        printf("Digite os numeros: ");
        scanf("%d", &num[i]);
    }

    int cont = 0;
    for(int i = 0; i < n; i++){
        if(x == num[i]){
            cont++;
            printf("\nEncontrado na posicao: %d", i);
        }
    }
    if (cont > 0) {
        printf("\nO numero %d aparece o total de %d vez(es) no vetor.\n", x, cont);
    } else {
        printf("\nO numero %d nao aparece nenhuma vez no vetor.\n", x);
    }
    free(num);
    return 0;
} 