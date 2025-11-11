/*
3 - Selecionando números pares
Crie um programa que recebe 10 números inteiros do usuário e retorna um array com apenas os números pares.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL)); // para não repetir valores cada vez que o código rodar
    int vetor[10], vetorPar[10], qtdPares = 0;

    for(int i = 0; i < 10; i++){
        vetor[i] = rand() % 101;
    }
    for(int i = 0; i < 10; i++){
        printf("Numero %d: %d\n", i + 1, vetor[i]);

        if(vetor[i] % 2 == 0){
            qtdPares++;
            vetorPar[qtdPares - 1] = vetor[i];
        }
    }

    printf("Numeros pares: ");

    for(int i = 0; i < qtdPares; i++){
        printf("%d, ", vetorPar[i]);
    }
    
    return 0;
}