/*
​1. Fézinha da mega

Crie um programa em C que simule a geração de 6 números aleatórios entre 1 e 60, como em um jogo de loteria (ex: Mega Sena). Os números devem ser exibidos na tela. Não é necessário garantir que os números sejam diferentes entre si neste primeiro momento.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL)); // Necessário para gerar números aleatórios a cada vez que o código é executado

    int mega_sena[6];

    for(int i = 0; i < 6; i++){
        mega_sena[i] = rand() % 60 + 1; // Função para gerar números aleatórios de 1 a 60
    }

    printf("Os numeros da mega-sena sao:");

    for(int j = 0; j < 6; j++){
        printf(" %d,", mega_sena[j]);
    }

    return 0;
}