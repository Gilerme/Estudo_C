#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;

    printf("Digite o numero de dias verificados: ");
    scanf("%d", &n);

    int *t = malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++){
        printf("Digite as temperatura do dia %d: ", i + 1);
        scanf("%d", &t[i]);
    }

    printf("Dias que a temperatura ficou maior que 30 graus: ");
    int maior30 = 0;
    for (int i = 0; i < n; i++){
        if(t[i] > 30){
            printf("%d ", i + 1);
            maior30 = 1;
        }
    }
    if (!maior30) printf("Nenhum dia.");

    int aumento = 0, mvar = 0;

    for (int i = 1; i < n; i++) {
        if (t[i] > t[i-1]) {
            aumento++;
        }

        
        int var_atual = t[i] - t[i-1];
        if (var_atual < 0) {
            var_atual = -var_atual; 
        }

        // Se for o primeiro teste ou se a variação atual for maior que a registrada
        if (i == 1 || var_atual > maior_var) {
            maior_var = var_atual;
        }
    }

    printf("\nA temperatura aumentou %d vezes em relacao ao dia anterior.", qnt_aumentou);
    
    if (n > 1) {
        printf("\nMaior variacao de temperatura entre dois dias consecutivos: %d", maior_var);
    } else {
        printf("\nMaior variacao: Inaplicavel para apenas 1 dia.");
    }

    // REQUISITO 4: Imprimir as temperaturas na ordem inversa à leitura
    printf("\nTemperaturas na ordem inversa: ");
    // Correção dos índices: começa em n-1 e vai até 0 inclusive
    for (int i = n - 1; i >= 0; i--){
        printf("%d ", t[i]);
    }
    printf("\n");

    // Liberando a memória alocada
    free(t);

    return 0;
}