/*
1 - Média de FPS de um Jogo
Crie um programa que leia os FPS (frames por segundo) de um jogo em 6 momentos e calcule a média.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int vetor[6], soma = 0;
    float media;
    for(int i = 0; i < 6; i++){
        vetor[i] = (rand() % 60) + 30;
    }
    for(int i = 0; i < 6; i++){
        printf("Momento %d: %d FPS\n", i + 1, vetor[i]);
    }

    for(int i = 0; i < 6; i++){
        soma += vetor[i];
    }

    media = (float)soma / 6;
    printf("Media de FPS: %.2f", media);
    
    return 0;
}