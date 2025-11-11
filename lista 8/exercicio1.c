/*
​1 – Somando elementos de uma matriz.
Um banco quer somar todos os valores de uma matriz 2x3 que representa o valor arrecadado por 2 agências em 3 dias. Imprima o total arrecadado.
*/

 #include <stdio.h>
#include <stdlib.h>

int main(){
    //Qtd de linha x coluna
    int matriz[2][3], soma = 0;

    printf("Digite os valores recebidos nas respectivas agencias e dias:\n");

    for(int i = 0; i < 3; i++){ // Itera sobre as linhas
        for(int j = 0; j < 2; j++){ // Itera sobre as colunas
        printf("\nAgencia %d, Dia %d: ", i + 1, j + 1);
        scanf("%d", &matriz[i][j]);
        soma += matriz[i][j];
    }
}

printf("Total arrecadado: R$%d,00", soma);

    return 0;
}