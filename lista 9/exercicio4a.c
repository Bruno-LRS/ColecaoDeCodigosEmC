/*
Exercício 4: Matriz Dinâmica com Soma de Linhas
Aloque dinamicamente uma matriz m x n, preencha-a e imprima a soma de cada linha.
*/
//Referência: baseado na aula do professor Gustavo Caetano

#include <stdio.h>
#include <stdlib.h>

int main(){
    int **matriz, i, j, soma;

    printf("Digite a quandidade de linhas da matriz: ");
    scanf("%d", &i);
    printf("\nDigite a quandidade de colunas da matriz: ");
    scanf("%d", &j);

    matriz = (int **) malloc(i * sizeof(int *));

    for(int linha = 0; linha < i; linha++){
        matriz[linha] = (int *) malloc(j * sizeof(int));
        for(int coluna = 0; coluna < j; coluna++){
            printf("matriz[%d][%d]: ", linha, coluna);
            scanf("%d", &matriz[linha][coluna]);
        }
    }

    printf("\n========Minha matriz========\n");

    for(int linha = 0; linha < i; linha++){
        printf("\n");
        for(int coluna = 0; coluna < j; coluna++){
            printf("[%3d]", matriz[linha][coluna]);
        }
    }

    printf("\n=====Soma de cada uma das linhas=====\n");

    for(int linha = 0; linha < i; linha++){
        soma = 0;
        for(int coluna = 0; coluna < j; coluna++){
            soma += matriz[linha][coluna];
        }
        printf("soma da linha %d: %d\n", linha, soma);
    }

    free(matriz);
    return 0;
}