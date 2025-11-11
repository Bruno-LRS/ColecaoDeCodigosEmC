/*
5 - Diferença de Salários entre Jogadores

Peça ao usuário os salários de dois jogadores de futebol e mostre a diferença entre eles.
*/

#include <stdio.h>

int main(){

    float salario1, salario2;

    printf("Insira o salario do jogador 1: ");
    scanf("%f", &salario1);
    printf("\n");

    printf("Insira o salario do jogador 2: ");
    scanf("%f", &salario2);
    printf("\n");

    if(salario1 >= salario2){
        printf("A diferenca entre os salarios eh de: %.2f", salario1 - salario2);
    }else{
        printf("A diferenca entre os salarios eh de: %.2f", salario2 - salario1);
    }

    return 0;
}

// existe uma função em math.h para valores absolutos fabs(valor) é a funcão usada para valores do tipo float.