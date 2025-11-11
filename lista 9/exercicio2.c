/*
Exercício 2: Vetor Dinâmico com Média
Aloque dinamicamente um vetor de n floats (digitado pelo usuário), preencha-o com valores e calcule a média.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    float *vetor, soma = 0;
    int tamanho;
    
    printf("Digite a qtd de numeros que para se realizar a media: ");
    scanf("%d", &tamanho);

    vetor = (float *) malloc(tamanho * sizeof(float));
    if(vetor == NULL){
        printf("Erro de alocacao de memoria!");
        return 1;
    }

    for(int i = 0; i < tamanho; i++){
        printf("\nValor %d: ", i+1);
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }

    printf("\nA media dos valores eh: %.3f", soma/tamanho);

    free(vetor);
    
    return 0;
}