/*
2 – Soma dos Números de 1 a n

O usuário digita um número n, e o programa calcula a soma de todos os números de 1 até n.
*/

#include <stdio.h>

int main(){
    int i, n, resultado = 0;

    printf("Digite um numero n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        resultado += i;
    }

    printf("O resultado de 1 ate %d eh: %d", n, resultado);
    
    return 0;
}