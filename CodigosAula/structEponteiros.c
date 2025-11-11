//Resumo struct e ponteiros
#include <stdio.h>
#include <stdlib.h>
//criei uma estrutura que receberá um nome, uma idade e uma altura.
struct pessoa{
    char nome[50];
    int idade;
    float altura;
};

int main(){
    struct pessoa p1;
    struct pessoa *ponteiro;
    ponteiro = &p1;
    printf("digite seu nome: ");
    scanf("%s", ponteiro ->nome);
    printf("\nDigite sua idade: ");
    scanf(" %d", &ponteiro->idade);
    printf("\nDigite sua altura: ");
    scanf(" %f", &ponteiro->altura);

    printf("\nNome: %s", ponteiro->nome);
    printf("\nIdade: %d", ponteiro->idade);
    printf("\nNome: %.2f", ponteiro->altura);
    
    return 0;
}