/*
10 - Triângulo de asteriscos ***

Faça um programa que leia um número N e imprima um triângulo de asteriscos com altura N e largura 2N-1.
*/

#include <stdio.h>

int main(){
    int qtd, espacos, estrelas = 1;
    
    printf("Informe o tamanho do triangulo: ");
    scanf("%d", &qtd);
    espacos = qtd;

    for(int i = 0; i < qtd; i++){ // Altura da pirâmide 
        espacos--;
        for(int j = espacos; j >= 0; j--){ //Quantidade de espaços antes de emprimir estrelas
            printf(" ");
        }
        for(int z = estrelas; z > 0; z--){
            printf("*");
        }
        printf("\n");
        estrelas += 2;
    }

    return 0;
}