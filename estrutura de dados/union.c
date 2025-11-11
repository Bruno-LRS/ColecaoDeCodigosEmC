//Resumo union
//Mesma ideia do struct, porém grava uma variável de cada vez,
//Apenas sobrescrevendo no mesmo endereço de memória.
#include <stdio.h>
#include <stdlib.h>

union pessoa{
    char nome[50];
    int idade;
    float altura;
};

int main(){
    union pessoa p1;
    printf("digite seu nome: ");
    scanf("%s", p1.nome);
    printf("\nNome: %s", p1.nome);
    printf("\nendereco Nome: %p", &p1.nome);

    printf("\nDigite sua idade: ");
    scanf(" %d", &p1.idade);
    printf("\nIdade: %d", p1.idade);
    printf("\nendereco idade: %p", &p1.idade);

    printf("\nDigite sua altura: ");
    scanf(" %f", &p1.altura);
    printf("\nNome: %.2f", p1.altura);
    printf("\nendereco altura: %p", &p1.altura); //O mesmo endereço para todos.
    
    return 0;
}