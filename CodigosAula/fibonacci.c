//Imprimindo uma sequência até um número X usando recursividade.
/*Apesar de ser uma implementação mais rápida, usando a chamada de dois elementos
recursivos acaba consumindo mais memória e processamento*/

#include <stdio.h>

int fibonacci(int numero){
    if(numero == 0) return 0;
    if(numero == 1) return 1;

    return fibonacci(numero - 1) + fibonacci(numero - 2);
}
int main(){
    int x;

    printf("Digite a quantidade de elementos: ");
    scanf("%d", &x);

    for(int i = 0; i < x; i++){
        printf("%d ", fibonacci(i));
    }

    return 0;
}

//minha implementação alternativa. Mais "complexa", porém mais eficiente.

/*
#include <stdlib.h>

int fibonacci(int indice, int *vetor){
    return vetor[indice - 1] + vetor[indice - 2];
}
int main(){
    int x, *vetor;

    printf("Digite a quantidade de elementos: ");
    scanf("%d", &x);

    vetor = (int *) malloc(x * sizeof(int));
    if(vetor == NULL){
        printf("\nNão ha o que imprimir!");
        return 1;
    }
    else if(x == 2){
        vetor[0] = 0;
        vetor[1] = 1;
    }
    else if(x == 1){
        vetor[0] = 0;
    }else{
        vetor[0] = 0;
        vetor[1] = 1;
        for(int i = 2; i < x; i++){
            vetor[i] = fibonacci(i, vetor);
        }
    }

    for (int i = 0; i < x; i++){
        printf("%d ", vetor[i]);
    }
    free(vetor);

    return 0;
}
*/