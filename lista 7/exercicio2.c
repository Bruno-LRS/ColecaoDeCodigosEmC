/*
2 - Encontrando o Maior Dano Causado
Crie um programa que leia o dano causado em 4 ataques e exiba qual foi o ataque mais forte.  
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int vetor[4], maior = 0;

    for(int i = 0; i < 4; i++){
        vetor[i] = rand() % 101;
    }
    for(int i = 0; i < 4; i++){
        printf("Ataque %d: %d%%\n", i + 1, vetor[i]);

        if(vetor[i] > maior){
            maior = vetor[i];
        }
    }

    printf("Maior dano causado: %d%%\n", maior);
    
    return 0;
} 