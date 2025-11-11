/*
Verificar se um número é par ou ímpar por meio d uma função.
*/

#include <stdio.h>
void par(int num){
    if(num % 2 == 0){
        printf("\nO numero que voce digitou eh par!");
    }else{
        printf("\nO numero que voce digitou eh impar!");
    }
}
int main(){
    int numx;
    printf("Digite um numero: ");
    scanf("%d", &numx);

    par(numx);

    return 0;
}