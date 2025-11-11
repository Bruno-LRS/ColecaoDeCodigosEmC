
//Resumo de ponteiros
#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ponteiro;
    int num = 10;
    ponteiro = &num;
    printf("endereco da variavel: %p", &num);
    printf("\nEndereco ponteiro %p", &ponteiro);
    printf("\nValor para o qual o ponteiro aponta: %d", *ponteiro);
    printf("\nEndereco para o qual o ponteiro aponta: %p", ponteiro);

    *ponteiro = 20;

    printf("\nnumero atualizado: %d", num);
    printf("\nendereco da variavel: %p", &num);

    printf("digite um valor: ");
    scanf("%d", ponteiro);

    printf("\nnumero atualizado: %d", num);
    printf("\nendereco da variavel: %p", &num);
    return 0;
}