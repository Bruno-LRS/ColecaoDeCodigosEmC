/*
4 – Transposta de uma matriz
Dada uma matriz 3x2, imprima a sua transposta (2x3).
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    //Qtd de linha x coluna
    int matriz[3][2], matrizT[2][3];

    printf("Digite os valores da matriz 3x2:\n");

    for(int i = 0; i < 3; i++){ // Itera sobre as linhas
        for(int j = 0; j < 2; j++){ // Itera sobre as colunas
        printf("\nlinha %d, coluna %d: ", i, j);
        scanf("%d", &matriz[i][j]);
        matrizT[j][i] = matriz[i][j];
    }
}
    printf("\nMatriz original:\n");
    for(int i = 0; i < 3; i++){ // Itera sobre as linhas
        printf("| ");
        for(int j = 0; j < 2; j++){ // Itera sobre as colunas
        printf("%3d ", matriz[i][j]);
        
    }
    printf("|\n");
}
    printf("\nMatriz transposta:\n");
    for(int i = 0; i < 2; i++){ // Itera sobre as linhas
        printf("| ");
        for(int j = 0; j < 3; j++){ // Itera sobre as colunas
        printf("%3d ", matrizT[i][j]);
        
    }
    printf("|\n");
}
    return 0;
}