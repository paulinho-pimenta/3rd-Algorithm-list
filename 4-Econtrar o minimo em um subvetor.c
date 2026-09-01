#include <stdio.h>

int encontrar_minimo(int arr[],int inicio,int fim){
    if(inicio == fim)return arr[inicio];

    int meio = (inicio + fim) / 2;

    int min_esquerda = encontrar_minimo(arr,inicio,meio);
    int min_direita = encontrar_minimo(arr,meio + 1,fim);

    return min_esquerda < min_direita ? min_esquerda : min_direita;
}

int main(){
    int vetor[] = {4,1,5,2,3};
    int inicio = 0;
    int fim = sizeof(vetor) / sizeof(vetor[0]) - 1;

    int resultado = encontrar_minimo(vetor,inicio,fim);

    printf("O minimo do subvetor eh: %d", resultado);

    return 0;
}