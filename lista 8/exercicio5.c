/*
5 – Verificação de matriz identidade.
Uma matriz identidade é uma matriz quadrada onde os elementos da diagonal principal são 1 e os demais são 0. Escreva um programa que leia uma matriz 4x4, diga se ela é uma matriz identidade e exiba a matriz formatada.
*/

#include <stdio.h>
#include <stdbool.h>

int main(){
    //Qtd de linha x coluna
    int matriz[4][4]; 
    bool identidade = true;

    printf("Digite os valores da matriz 4x4:\n");

    for(int i = 0; i < 4; i++){ // Itera sobre as linhas
        for(int j = 0; j < 4; j++){ // Itera sobre as colunas
        printf("\nlinha %d, coluna %d: ", i, j);
        scanf("%d", &matriz[i][j]);

        if(i == j && matriz[i][j] != 1){
            identidade = false;
        }
        else if(i != j && matriz[i][j] != 0){
            identidade = false;
        }
    }
    
}
    printf("\nMatriz identidade: ");
    if(identidade){
        printf("SIM\n");
    }else{
        printf("NAO\n");
    }
    for(int i = 0; i < 4; i++){ // Itera sobre as linhas
        for(int j = 0; j < 4; j++){ // Itera sobre as colunas
        printf("| %d |", matriz[i][j]);
    }
    printf("\n");
}

    return 0;
}