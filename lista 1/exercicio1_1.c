/*1 - Apresentação do Jogador

Crie um programa que peça o primeiro nome de um jogador, sua idade e a quantidade de gols que ele já fez na carreira. Em seguida, exiba essas informações na tela.*/

#include <stdio.h>

int main(){
    char nome[10];
    int idade, gols;
    
    printf("Insira o nome do jogador: ");
    scanf("%s", nome);
    printf("\n");

    printf("Insira a idade do jogador: ");
    scanf("%d", &idade);
    printf("\n");

    printf("numeros de gols na carreira: ");
    scanf("%d", &gols);

    printf("O jogador %s tem %d anos e marcou %d gols em sua carreira.\n", nome, idade, gols);
    return 0;
}