#include <stdio.h>
#include <stdlib.h>


int main(){
    int n1,n2 = 0,n3 = 0,n4 = 0;
    printf("Digite o valor do primeiro vetor: ");
    scanf("%d",&n1);

    int *v1 = malloc(n1 * sizeof(int));
    for(int i = 0; i < n1; i++){
        printf("Digite os valores do vetor: ");
        scanf("%d",&v1[i]);
        
        if(v1[i] > 0){
            n2++;
        }else if(v1[i] < 0){
            n3++;
        }else 
            n4++;
    }
    int *v2 = malloc(n2 * sizeof(int));
    int *v3 = malloc(n3 * sizeof(int));
    int j = 0,k = 0;
    for(int i = 0; i < n1; i++){
        if(v1[i] > 0){
            v2[j] = v1[i];
            j++;
        }else if(v1[i] < 0){
           v3[k] = v1[i];
           k++;
        }
    }
   printf("\nPrimeiro vetor completo: ");
    for(int i = 0; i < n1; i++){
        printf("%d ", v1[i]);
    }

    printf("\nSegundo vetor (Positivos): ");
    for(int i = 0; i < n2; i++){
        printf("%d ", v2[i]);
    }

    printf("\nTerceiro vetor (Negativos): ");
    for(int i = 0; i < n3; i++){
        printf("%d ", v3[i]);
    }

    printf("\nQuantidade de valores 0: %d\n", n4);

    free(v1);
    free(v2);
    free(v3);

    return 0;
}   