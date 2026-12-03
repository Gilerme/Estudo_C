#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, mn, mv, adulto = 0, idoso = 0, menor = 0;
    printf("Digite a quantidade de pessoas no vetor: ");
    scanf("%d", &n);

    int *v = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++){
        printf("Digite a idade da pessoa: ");
        scanf("%d",&v[i]);
    }

    mn = mv = v[0];
    for (int i = 0; i < n; i++){
        if(v[i] < mn){
            mn = v[i];
        }
        if(v[i] > mv){
            mv = v[i];
        }
        if(v[i] >= 18 && v[i] <= 30){
            adulto ++;
        } else if (v[i] >= 60){
            idoso ++;
        } else{
            menor ++;
        }
    }
    free(v);
    printf("A pessoa mais nova tem %d anos e a mais velha tem %d anos\n", mn, mv);
    printf("Existem %d pessoas entre 18 e 30 anos\n", adulto);
    printf("A porcentagem de idosos eh de %.2f%%", ((idoso * 100.0) / n));

    return 0;
}