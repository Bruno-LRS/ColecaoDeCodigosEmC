/*
4 - Trabalhando com strings
Crie um programa que recebe 5 nomes e imprime apenas os nomes que contêm um determinado caracter definido pelo usuário. Exemplo: letra 'a'.
*/
/*
Na biblioteca string.h existe uma função chamada strchr() que resolve o problema. 
Fica a sugestão de pesquisa!
*/
#include <stdio.h>
#include <stdlib.h>

int main(){
    char vetor[5][10];

    for(int i = 0; i < 5; i++){
        printf("\nNome %d: ", i+1);
        scanf(" %s", vetor[i]);
    }
    
    printf("Imprimindo apenas palavras que contem letra 'a':\n");

    for(int i = 0; i < 5; i++){ //palavra por palavra
        for (int j = 0; i < 10; j++) //letra por letra
        {
            if(vetor[i][j] == 'a'){
                printf("%s ", vetor[i]);
                break;
            }
            else if(vetor[i][j] == '\0'){ //garante que o laço pare quando a palavra acabar
                break;
            }
        }
        
    }
    
    return 0;
}