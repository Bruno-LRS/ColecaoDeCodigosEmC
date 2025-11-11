/*
3 – Soma da diagonal principal.
Dada uma matriz 4x4, exiba a soma da diagonal principal.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    //Qtd de linha x coluna
    int matriz[4][4], soma = 0;

    printf("Digite os valores da matriz 4x4:\n");

    for(int i = 0; i < 4; i++){ // Itera sobre as linhas
        for(int j = 0; j < 4; j++){ // Itera sobre as colunas
        printf("\nlinha %d, coluna %d: ", i, j);
        scanf("%d", &matriz[i][j]);

        if(i == j){
            soma += matriz[i][j];
        }
    }
}
    printf("\nSoma da diagonal principal: %d", soma);

    return 0;
}