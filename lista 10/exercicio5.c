/*
5. Escreva um programa em C que verifica se os parênteses em uma expressão matemática estão balanceados usando uma pilha.
Exemplo:
Entrada: (2+3)*(4+(5-1)) → Saída: Balanceado
Entrada: ((3+4)*(2-1) → Saída: Não balanceado​
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    char expressao[50];
    printf("Escreva sua expressao matematica: ");
    scanf(" %s", expressao);

    int i = 0;
    int contp = 0, contpp = 0;
    while(expressao[i] != '\0'){
        if(expressao[i] == '('){
            contp++;
        }
        else if(expressao[i] == ')'){
            contpp++;
        }
        i++;
    }
    if (contp == contpp){
        printf("\nExpressao balanceada!");
    }else{
        printf("\nExpressao nao balanceada!");
    }
    
    return 0;
}