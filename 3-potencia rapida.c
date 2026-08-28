#include <stdio.h>

long long potencia_rapida(int x,int n){
    if(n == 0) return 1;

    long long metade = potencia_rapida(x, n / 2);

    if(n % 2 == 0) return metade * metade;
    else if(n % 2 != 0) return x * metade * metade;
}

int main(){
    int x = 5,n = 5;

    long long resultado = potencia_rapida(x,n);

    printf("A potencia de %d^%d eh: %lld",x,n,resultado);

    return 0;
}