/*
4 – Números Pares de 1 a n

O usuário digita um número n, e o programa imprime todos os números pares de 1 até n.
*/

#include <stdio.h>

int main(){
    int n;

    printf("Digite um numero n: ");
    scanf("%d", &n);

    printf("Todos o numeros pares de 1 a n: ");

    for(int i = 1; i <= n; i++){
        if((i % 2) == 0){
            printf("%d ", i);
        }
    }

    return 0;
}