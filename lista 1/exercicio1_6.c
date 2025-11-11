/*
6 - Verificação de Cartão Vermelho

Um jogador recebe cartão vermelho se receber 2 cartões amarelos no jogo. Escreva um programa que verifica se um jogador será expulso, baseado na quantidade de cartões amarelos.
*/

#include <stdio.h>

int main(){
    int cartoes;

    printf("Insira a quantidade de cartoes do jogador: ");
    scanf("%d", &cartoes);
    printf("\n");

    if(cartoes == 2){
        printf("O jogador sera expulso!");
    }else{
        printf("O jogador continuara na partida.");
    }


    return 0;
}