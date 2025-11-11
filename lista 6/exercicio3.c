/*
3. Conversor de temperatura

Um sensor envia a temperatura de um ambiente como texto, por exemplo "25.7". Escreva um programa que leia essa temperatura como string, converta para float com atof e depois informe se o ambiente está frio (abaixo de 18°C), agradável (entre 18°C e 26°C) ou quente (acima de 26°C).
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL)); // Necessário para gerar números aleatórios a cada vez que o código é executado

    int temperatura;
    char str_temp[3]; // onde irei armazenar a temperatura no formato de string. espaço adicional para -> \0
    temperatura = rand() % 19 + 15;

    sprintf(str_temp, "%d", temperatura); // função para jogar a temperatura em formato de string.

    printf("Temperatura: %s\n", str_temp);

    if(temperatura > 26){
        printf("Dia quente!");
    }
    else if(temperatura >= 18){
        printf("Dia agradavel!");
    }else{
        printf("Dia Frio!");
    }

    return 0;
}

/*
Fiz uma adaptação para o exercício para mostrar o caminho oposto.
O que  FUNÇÃO SPRINTF faz é jogar para dentro da variável tudo o que está formatado
entre aspas. 
*/