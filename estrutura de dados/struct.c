//Resumo struct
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
    printf("digite seu nome: ");
    scanf("%s", p1.nome);
    printf("\nDigite sua idade: ");
    scanf(" %d", &p1.idade);
    printf("\nDigite sua altura: ");
    scanf(" %f", &p1.altura);

    printf("\nNome: %s", p1.nome);
    printf("\nIdade: %d", p1.idade);
    printf("\nNome: %.2f", p1.altura);
    
    return 0;
}