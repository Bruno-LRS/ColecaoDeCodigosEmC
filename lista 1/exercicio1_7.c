/*
7 – Verificar se um Jogador Pode Jogar

Escreva um programa que solicita ao usuário a idade de um jogador e verifica se ele pode jogar na categoria Sub-20 (jogadores com 20 anos ou menos). Se for mais velho, ele deve jogar na categoria profissional.
*/

#include <stdio.h>

int main(){
    int idade;

    printf("Insira a idade do jogador: ");
    scanf("%d", &idade);
    printf("\n");

    if(idade > 20){
        printf("Jogador deve jogar no profissional!");
    }else{
        printf("jogador pode jogar no sub-20");
    }

    return 0;
}