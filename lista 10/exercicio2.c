/*
2. Crie uma union chamada Valor que possa armazenar um inteiro, um float ou um char. Crie um programa que permita ao usuário escolher qual tipo deseja armazenar e mostre o valor.
*/

#include <stdio.h>
#include <stdlib.h>

union Valor{
    float f;
    int i;
    char c;
};

int main(){
    union Valor val;
    int tipo;

    printf("Digite o tipo de variavel que deseja armazenar:\n1 - inteiro\n2 - Flutuante\n3 - Caracter\nDigite aqui: ");
    scanf("%d", &tipo);

    switch(tipo)
    {
    case 1:
        printf("valor inteiro: ");
        scanf("%d", &val.i);
        printf("valor escolhido: %d", val.i);
        break;
    case 2:
        printf("valor flutuante: ");
        scanf("%f", &val.f);
        printf("valor escolhido: %.2f", val.f);
        break;
    case 3:
        printf("Caracter: ");
        scanf(" %c", &val.c);
        printf("valor escolhido: %c", val.c);
        break;
    default:
        printf("\nOpcao invalida!");
        break;
    }


    return 0;
}