/*
1. Crie uma estrutura chamada pessoa com os campos: nome, idade e altura. Leia os dados de 3 pessoas e imprima os dados da mais velha.
*/
#include <stdio.h>
#include <stdlib.h>

struct pessoa{
    char nome[50];
    int idade;
    float altura;
};

int main(){
    struct pessoa p[3]; //Vetor de pessoa
    int maiorIdade = 0;

    for(int i = 0; i < 3; i++){ //iteração para coletar os dados de 3 pessoas
        printf("===== Pessoa %d =====\n", i+1);
        printf("Digite  o nome: ");
        scanf(" %[^\n]", p[i].nome); //Desta forma a string pode conter espaços
        printf("\nDigite  a idade: ");
        scanf(" %d", &p[i].idade);
        printf("\nDigite  a altura: ");
        scanf(" %f", &p[i].altura);
    }

    for(int i = 0; i < 3; i++){ //Iteração para imprimir as informações coletadas
        printf("\nPessoa %d\n", i+1);
        printf("%s, ", p[i].nome);
        printf(" %d, ", p[i].idade);
        printf(" %.2f", p[i].altura);
    }

    for(int i = 0; i < 3; i++){ //Algoritimo  para descobrir a idade do(s) mais velho(s)
        if(p[i].idade > maiorIdade){
            maiorIdade = p[i].idade;
        }
    }
    printf("\nMais velho(s):\n");

    for(int i = 0; i < 3; i++){ //Imprimindo aquele(s) que possui a idade mais avançada
        if(p[i].idade == maiorIdade){
            printf("\n%s", p[i].nome);
        }
    }
    
    return 0;
}

