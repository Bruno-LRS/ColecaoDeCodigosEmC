/*
Imagine que você está construindo um jogo em que o jogador deve adivinhar um número secreto entre 1 e 10. O programa deve continuar pedindo palpites até que o número correto seja adivinhado. Use DO WHILE para garantir que o jogador tenha ao menos uma tentativa. O número secreto deve ser 7. Ao acertar, exiba "Você acertou!".
*/

#include <stdio.h>

int main(){
    int numero = 7; //número secreto
    int num_tentativa;
    do
    {
        printf("\nQual o numero certo: ");
        scanf("%d", &num_tentativa);
    } while (num_tentativa != numero);

    printf("\nVoce acertou!");
    
    
    return 0;
}