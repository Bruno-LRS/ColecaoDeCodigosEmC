/*
3 - Conversão de Minutos para Tempo de Jogo

Peça ao usuário para digitar o tempo jogado em minutos. Depois, converta esse valor para horas e minutos e exiba o resultado.
*/

#include <stdio.h>

int main(){
    int minutos;

    printf("Digite uma quantidade de minutos: ");
    scanf("%d", &minutos);
    printf("\n");

    printf("A quantidade de minutos pode ser escrita como: %d hora(s) e %d minuto(s)", minutos/60, minutos%60);

    return 0;
}