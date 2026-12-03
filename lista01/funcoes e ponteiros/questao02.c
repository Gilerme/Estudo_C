#include <stdio.h>

int fatorial(int numero){
    int i, fat = 1;

    for ( i = 2; i <= numero; i++){
        fat = fat * i;
    }
    return fat;
}

int main(){
    int x;
    x = fatorial(4);
    printf("%d", x);
    return 0;
}