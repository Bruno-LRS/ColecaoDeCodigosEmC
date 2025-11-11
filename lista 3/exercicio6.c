/*
6 - Triângulo invertido de números

Crie um programa que imprima um triângulo invertido de números.
*/

#include <stdio.h>

int main(){
    int n, i, j;

    printf("Digite um numero n: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--){
        for(j = 1; j <= i; j++){
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}