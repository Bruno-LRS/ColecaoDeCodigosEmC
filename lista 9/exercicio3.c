/*
Exercício 3: Inversão de String com Ponteiros
Crie uma função que inverte uma string alocada dinamicamente usando ponteiros
*/

#include <stdio.h>
#include <stdlib.h>

void inversor(char *enderecoVetor, int size){ // primeiro parâmetro recebe um endereço,
    char aux;                       //pois os vetores passados sem os índices retornam
    for(int i = 0; i < size/2; i++){//endereços na memória
        aux = enderecoVetor[i];
        enderecoVetor[i] = enderecoVetor[size - 1 - i]; //Trocas de endereços!
        enderecoVetor[size - 1 - i] = aux;
    }
}

int main(){
    //forma alternativa -> char *vetor = (char *) malloc(tamanhoMax * sizeof(char));
    char *vetor;
    int tamanho;
    
    printf("Quantas letras possue sua palavra: ");
    scanf("%d", &tamanho);

    vetor = (char *) malloc((tamanho + 1) * sizeof(float));
    if(vetor == NULL){
        printf("Erro de alocacao de memoria!");
        return 1;
    }

        printf("\nPalavra: ");
        scanf(" %s", vetor);
        printf("\n===================================\n");

        printf("Palavra original: %s", vetor);
        printf("\n===================================\n");
        inversor(vetor, tamanho);

        printf("Palavra invertida: %s", vetor);

        free(vetor);
    return 0;
}