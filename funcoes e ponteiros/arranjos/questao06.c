#include <stdio.h>
#include <stdlib.h>


int main(){
    int n, maior100 = 0, d = 0;
    printf("Digite a quantidade de produtos: ");
    scanf("%d", &n);

    int *v = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++){
        printf("Digite o valor do produto %d: ", i + 1);
        scanf("%d", &v[i]);
        if (v[i] > 100){
            maior100 ++;
        }

    }

    float *desc = malloc(maior100 * sizeof(float));
    float economia = 0;
    for (int i = 0; i < n; i++){
        printf("\nPreco original: %d", v[i]);
        if(v[i] > 100){
            desc[d] = v[i] - (v[i] * 0.1);
            economia += (v[i] - desc[d]);
            printf("\nPreco com desconto: %.2f", desc[d]);
            printf("\nEconomia de R$%.2f\n",(v[i] - desc[d]));
            d++;
        }
    }
    printf("Economia total de R$%.2f",economia);
    free(v);
    free(desc);
    return 0;
}