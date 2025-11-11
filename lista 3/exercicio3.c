/*
3 – Tabuada

Escreva um programa que recebe um número inteiro do usuário e imprime a tabuada desse número de 0 a 10.
*/

#include <stdio.h>

int main(){
    int n;

    printf("Digite um numero n: ");
    scanf("%d", &n);

    for(int i = 0; i <= 10; i++){
        printf("%d x %d = %d\n", n, i, (i * n));
    }

    return 0;
}