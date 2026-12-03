#include <stdio.h>
#define PI 3.14159
int main(){
    float raio, volume;
    printf("Digite o valor do raio da esfera: ");
    scanf("%f", &raio);

    volume = (4/3.0) * PI * (raio * raio * raio);
    printf("O volume da esfera eh: %.3f", volume);
    return 0;
}