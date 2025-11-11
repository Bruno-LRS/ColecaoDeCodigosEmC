/*
1. Calcular a média de dois números

Crie uma função que recebe duas notas (float) e retorna a média com 2 casas decimais.
*/
#include <stdio.h>
void media(float n1, float n2){
    printf("\nA media das notas eh: %.2f", (n1 + n2)/2);
}
int main(){
    float nota1, nota2;

    printf("------ Calculadora de media ------");
    printf("\nDigite a primeira nota: ");
    scanf("%f", &nota1);
    printf("\nDigite a segunda nota: ");
    scanf("%f", &nota2);

    media(nota1, nota2);

    return 0;
}