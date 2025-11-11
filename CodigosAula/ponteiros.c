/* Crie um programa em C que:
- Peça ao usuário o tamanho de um vetor de inteiros.
- Aloque dinâmicamente o vetor usando malloc.
- Preencha o vetor com valores digitados pelo usuário.
- Imprima o vetor.

Crie uma função uma função que inverte a ordem dos elementos do
vetor (usando ponteiros).
Imprima o vetor invertido!
*/

#include <stdio.h>
#include <stdlib.h>

void inverte(int *a, int *b){ //Ponteiros que "apontam" para as memórias onde estão guardados os valores do argumento 
    int aux = *a; //Variável auxiliar para apontar para a memória 'a'
    *a = *b; //Realizando as trocas de endereços de memória
    *b = aux;
}

int main(){
    int tamanho, *vetor, i, j;

    printf("Digite o tamanho do vetor de inteiros: ");
    scanf("%d", &tamanho);

    vetor = (int *)malloc(tamanho * sizeof(int)); //cria um vetor de inteiros com tamanho dinâmico (tamanho)
    if (vetor == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }
    for(i = 0; i < tamanho; i++){ //Adicionando valores ao vetor
        printf("\nValor de %d: ", i);
        scanf("%d", &vetor[i]);
    }

    for(i = 0; i < tamanho; i++){ //imprimindo o vetor original
        printf("\nValor em %d: %d", i, vetor[i]);
    }

    j = tamanho - 1; // Variável para chamar meu último índice dentro do vetor.
    for(i = 0; i < j; i++){
        inverte(&vetor[i], &vetor[j]);
        j--; //Dessa forma os vetores extremos acabam trocando seus endereços de memória.
    }

    printf("\nVetor invertido\n");

    for(i = 0; i < tamanho; i++){
        printf("\nValor em %d: %d", i, vetor[i]);
    }

    free(vetor); //Limpar da memória os valores salvos em vetor.

    return 0;
}