#include <stdio.h>

int main(){
    float salario, salarioNovo, reajuste, percentual;
    printf("Digite o seu salario atual: ");
    scanf("%f", &salario);

    if (salario < 1500){
        percentual = 0.20;
        
    } else if (salario < 5000){
        percentual = 0.15;
        
    }else{
        percentual = 0.10;
       
    }
    reajuste = (salario * percentual);
    salarioNovo = salario + reajuste;
    printf("O seu novo salario eh: R$%.1f\nValor do reajuste: %.1f\nPercentual utilizado: %.2f",salarioNovo,reajuste,percentual);

    return 0;
}