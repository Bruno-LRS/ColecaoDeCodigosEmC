/*
Exercício 1: Soma de Dois Números com Ponteiros
Crie uma função soma que recebe dois ponteiros para inteiros e retorna a soma dos valores apontados.
*/

#include <stdio.h>
#include <stdlib.h>
int soma(int *a, int *b){ //Variáveis que apontam para um endereço de memória (ponteiros)
    return *a + *b;
}
int main(){
    int x=5, y=3;
    printf("soma: %d", soma(&x, &y)); //Passagem dos endereços de memória
    return 0;
}