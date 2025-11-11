/*
8 – Avaliar o desempenho do jogador

Escreva um programa que pede ao usuário a quantidade de gols marcados por um jogador em uma temporada e verifica:

Se fez mais de 10 gols, exibir "Excelente temporada!"

Se fez entre 5 e 10 gols (inclusive), exibir "Boa temporada!"

Se fez menos de 5 gols, exibir "Temporada abaixo do esperado."
*/

#include <stdio.h>

int main(){
    int gols;

    printf("Insira a quantidade de gols na temporada: ");
    scanf("%d", &gols);
    printf("\n");

    if(gols > 10){
        printf("excelente temporada!");
    }
    else if(gols >=5){ // Não há necessidade de colocar menor do que 10, seria redundante.
        printf("Boa temporada!");
    }else{
        printf("Temporada abaixo do esperado");
    }

    return 0;
}