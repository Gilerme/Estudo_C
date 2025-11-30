
#include <stdio.h>
#include <string.h>
int main(){
    float x, y, z;
    printf("Digite o valor da primeira nota: \n");
    scanf("%f", &x);
    printf("Digite o valor da segunda nota: \n");
    scanf("%f", &y);
    printf("Digite o valor da terceira nota: \n");
    scanf("%f", &z);
    float m=0;
    m=(x+y+z)/3;
    if(m>=7){
        printf("O aluno foi aprovado com nota: %.2f", m);
    }    else{
        printf("O aluno não foi aprovado com nota: %.2f",m);
    }
return 0;
}
