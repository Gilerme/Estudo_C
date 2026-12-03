#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,ap = 0, rec = 0, rep = 0;
    printf("Digite a quantidade de alunos: ");
    scanf("%d", &n);

    float *notas = malloc(n * sizeof(float));

    for(int i = 0; i < n; i++){
        printf("Digite a nota do aluno %d: ",i + 1);
        scanf("%f",&notas[i]);
        if (notas[i] >= 8.0){
            printf("\nAPROVADO\n");
            ap++;
        } else if(notas[i] >= 6.0){
            printf("\nRECUPERACAO\n");
            rec++;
        } else{
            printf("\nREPROVADO\n");
            rep++;
        }
    }
    printf("\nQuantidade de alunos aprovados: %d",ap);
    printf("\npercentual: %.2f\n", (ap * 100.0) / n);

    printf("\nQuantidade de alunos em recuperacao: %d",rec);
    printf("\npercentual: %.2f\n", (rec * 100.0) / n);

    printf("\nQuantidade de alunos reprovados: %d",rep);
    printf("\npercentual: %.2f\n", (rep * 100.0) / n);
    
    free(notas);
    return 0;
}