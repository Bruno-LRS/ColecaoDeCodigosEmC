/*
Exercício 4: Matriz Dinâmica com Soma de Linhas
Aloque dinamicamente uma matriz m x n, preencha-a e imprima a soma de cada linha.
*/
//Referência: https://www.ime.usp.br/~hitoshi/introducao/23-matrizes_ponteiros.pdf

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *matriz, i, j, soma;

    printf("Digite a quandidade de linhas da matriz: ");
    scanf("%d", &i);
    printf("\nDigite a quandidade de colunas da matriz: ");
    scanf("%d", &j);

    matriz = (int *) malloc(j * i * sizeof(int));

    if(matriz == NULL){
        printf("Erro de alocação de mamória");
        return 1;
    }

    for(int linha = 0; linha < i; linha++){
        for(int coluna = 0; coluna < j; coluna++){
            printf("matriz[%d][%d]: ", linha, coluna);
            scanf("%d", &matriz[linha + linha*j + coluna]); //Os endereços nos computadores são lineares
        }
    }

    printf("\n========Minha matriz========\n");

    for(int linha = 0; linha < i; linha++){
        printf("\n");
        for(int coluna = 0; coluna < j; coluna++){
            printf("[%3d]", matriz[linha + linha*j + coluna]);
        }
    }

    printf("\n=====Soma de cada uma das linhas=====\n");

    for(int linha = 0; linha < i; linha++){
        soma = 0;
        for(int coluna = 0; coluna < j; coluna++){
            soma += matriz[linha + linha*j + coluna];
        }
        printf("soma da linha %d: %d\n", linha, soma);
    }

    free(matriz);
    return 0;
}