/*
7 – Pirâmide de Números Pares

Escreva um programa que exiba uma pirâmide de números pares com N linhas.
*/

#include <stdio.h>

int main(){
    int n, i, k = 1;

    printf("Digite um numero n: ");
    scanf("%d", &n);

    for(i = 0; i <= n; i++){
        for(int j = 1; j <= i; j++){
            printf("%d ", k*2);
            k++;
        }
        printf("\n");
    }
    return 0;
}