/*
2. Cadastro de idade

Um sistema de cadastro recebe a idade de uma pessoa como texto (string). Escreva um programa em C que leia essa informação como uma string e depois converta para inteiro usando atoi. Em seguida, exiba a idade e verifique se a pessoa é maior de idade (18 anos ou mais).
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    char idade[3];
    int idade1;
    printf("Digite a sua idade: ");
    scanf("%s", idade);

    idade1 = atoi(idade);

    if(idade1 >= 18){
        printf("Maior de idade! possui %d anos.", idade1);
    }else{
        printf("Menor de idade! possui %d anos.", idade1);
    }

    return 0;
}