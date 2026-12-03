#include <stdio.h>
#include <stdlib.h>


int main(){
    int m[4][4] = {0}, somadp = 0, somads = 0;

    for (int i=0; i < 4; i++){
        for(int j=0; j < 4; j++){
            printf("Digite um valor[%d][%d]: ",i,j);
            scanf("%d",&m[i][j]);
            if(i == j){
                somadp += m[i][j];
            }
            if(j + i == 3){
                somads += m[i][j];
            }
        }
    }
    if (somadp == somads){
        printf("sao iguais");
    }else{
        printf("sao diferentes\ndp: %d - ds: %d", somadp,somads);
    }
    return 0;
}