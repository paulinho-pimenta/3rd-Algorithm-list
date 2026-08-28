#include <stdio.h>

int busca_binaria(int arr[],int inicio,int fim,int alvo){
    int meio;
    while(inicio <= fim){
        meio = fim + inicio / 2;

        if(arr[meio] == alvo){
            return meio;
        }else if(alvo > arr[meio]){
            inicio = meio + 1;
        }else if(alvo < arr[meio]){
            fim = meio - 1;
        }
    }

    return -1;
}

int main(){
    int vetor[] = {1,2,3,4,5};
    int tamanho = sizeof(vetor)/sizeof(vetor[0]);
    int inicio = vetor[0];
    int fim = tamanho -1;
    int alvo = 3;

    int resultado = busca_binaria(vetor,inicio,fim,alvo);

    if(resultado == -1){
        printf("ERRO");
    }else{
        printf("A posicao do alvo eh: %d",resultado);
    }

    return 0;
}
