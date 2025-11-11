/*
Jogo da Mega-Sena utilizando todos os conceitos vistos no curso até o momento.
Ex.: Vetores, bibliotecas auxiliares, for aninhado, condicionais etc...
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main(){
    int numeros[6]; // Vetor para guardar meus números sorteados
    int tam_vetor = 1; // Para auxiliar na contagem de números sorteados e não repetidos
    int num; // Para auxiliar
    bool iguais = false;

    srand(time(NULL)); //Função necessária para que seja gerados números aleatórios ao passar do tempo

    numeros[0] = (rand() % 60) + 1;

    while(tam_vetor < 6)
    {
        num = (rand() % 60) + 1;

        for(int i = 0; i <= tam_vetor - 1; i++){
            if(numeros[i] == num){
                iguais = true;
                break; // o break sai do loop mais próximo!
            }
        }
        if(!iguais){
            numeros[tam_vetor] = num;
            tam_vetor++;
        }
        
    }
    printf("====== Numeros sorteados =========\n");

    for(int j = 0; j < 6; j++){
        printf("%d; ", numeros[j]);
    }
    

    return 0;
}