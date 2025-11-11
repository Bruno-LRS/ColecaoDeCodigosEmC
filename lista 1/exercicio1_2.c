/*
2 - Média de Gols por Partida

Escreva um programa que receba o número total de gols de um jogador e a quantidade de partidas jogadas. Depois, calcule e exiba a média de gols por partida.
*/

#include <stdio.h>

int main(){
    float media, partidas, gols;
    printf("Insira o numero de partidas do jogador: ");
    scanf("%f", &partidas);
    printf("\n");

    printf("numeros de gols na carreira: ");
    scanf("%f", &gols);
    media = gols/partidas;
    printf("O jogador tem uma media de %.2f gols por partida em sua carreira.\n", media);
    return 0;
}

// Poderia ter sido usado int para partidas e gols. Para isso deve ser feito da seguinte forma:
// media = (float)gols/partidas