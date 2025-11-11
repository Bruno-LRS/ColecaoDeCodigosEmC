//Aula de referência: https://www.youtube.com/watch?v=lL0tox33q90

#include <stdio.h>
#include <stdlib.h>

short int particionar(short int *vetor, short int inicio, short int fim){
    short int pivo = (vetor[inicio] + vetor[fim] + vetor[(inicio + fim)/2])/3; // "Mediana" dos valores

    while(inicio < fim){
        while (inicio < fim && vetor[inicio] <= pivo){
            inicio++;
        }
        while (inicio < fim && vetor[fim] > pivo){
            fim--;
        }

        short int temp = vetor[inicio];
        vetor[inicio] = vetor[fim];
        vetor[fim] = temp;
        
    }

    return inicio; // ao final desse algorítmo o inicio retorna o índice do elemento ordenado

}

void quickSort(short int *vetor, short int inicio, short int fim){
    if(inicio < fim){
    short int posicao = particionar(vetor, inicio, fim); //Recebe o índice do elemento que está correto
    quickSort(vetor, inicio, posicao - 1); //Se colocar fim = posição o algorítimo entra em loop infinito
    quickSort(vetor, posicao, fim); //pois  posicao retorna o a menor posicção correta. o que leva a 
    }                               //mediana acima do que os demais elementos à esquerda.
}

int main(){
    short int *listaDesordenada; // short int -> -32.768 a 32767 (16 bits)
    short int tamanho;
    printf("Quantos numeros deseja inserir? ");
    scanf("%hi", &tamanho);

    listaDesordenada = (short int *) malloc(tamanho * sizeof(short int));

    printf("--- Entrada de Dados ---\n");
    for(int i = 0; i < tamanho; i++){
        // O printf foi ajustado para mostrar o número do valor sendo digitado.
        printf("Digite o %d* valor: ", i + 1);
        // O scanf está correto para short int: "%hi"
        if (scanf("%hi", &listaDesordenada[i]) != 1) {
            // Tratamento de erro básico para scanf
            printf("Erro na leitura do valor. Encerrando.\n");
            return 1;
        }
    }

    quickSort(listaDesordenada, 0, tamanho - 1);

    printf("\n--- Lista Ordenada ---\n");
    for(int i = 0; i < tamanho; i++){
        printf("%hi ", listaDesordenada[i]);
    }

    return 0;
}