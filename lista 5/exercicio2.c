/*
2. Contar vogais em uma palavra.
Crie uma função que recebe uma string (char[ ]) e retorna a quantidade de vogais.

Dica: Toda string termina com '\0'.
*/
#include <stdio.h>
int numVogais(char palavra[]){ // não precisa colocar o valor. Quem vai dizer esse valor é o argumento.
    int i = 0, numV = 0;

    while (palavra[i] != '\0')
    {
        if(palavra[i] == 'a' || palavra[i] == 'A' || palavra[i] == 'e' ||
        palavra[i] == 'E' || palavra[i] == 'i' || palavra[i] == 'I' ||
    palavra[i] == 'o' || palavra[i] == 'O' || palavra[i] == 'u' || palavra[i] == 'U'){
        numV++;
        i++;
    }else{
        i++;
    }
    }
    return numV;
}
int main(){
    char palavra[15];

    printf("------ Calculadora de vogais ------");
    printf("\nDigite uma palavra: ");
    scanf("%s", palavra);
    
    printf("\nO numero de vogais da sua palavra eh: %d", numVogais(palavra));

    return 0;
}