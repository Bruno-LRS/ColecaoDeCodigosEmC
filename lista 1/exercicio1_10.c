/*
10 – Classificação do nível da partida com base na quantidade de torcedores

Escreva um programa que solicita ao usuário:

A capacidade total do estádio.

A quantidade de torcedores presentes no jogo.

Com base na taxa de ocupação do estádio, o programa deve classificar a partida da seguinte forma:

✅ Se o estádio estiver com mais de 90% da capacidade ocupada: "Lotado!"

✅ Se estiver entre 70% e 90% (inclusive): "Ótima presença de público!"

✅ Se estiver entre 50% e 70% (inclusive): "Público razoável."

✅ Se estiver abaixo de 50%: "Morumbis"
*/

#include <stdio.h>

int main(){
    float capacidade, qtd, ocupacao;

    printf("Insira a capacidade do estadio: ");
    scanf("%f", &capacidade);
    printf("\n");

    printf("Insira a quantidade de torcedores presentes: ");
    scanf("%f", &qtd);
    printf("\n");

    ocupacao = qtd/capacidade;

    if(ocupacao > 0.9){
        printf("Lotado! ");
    }
    else if(ocupacao >= 0.7 && ocupacao <= 0.9){
        printf("Otima presenca de publico ");
    }
    else if(ocupacao >= 0.5 && ocupacao <= 0.7){
        printf("Publico razoavel ");
    }
    else{
        printf("Morumbis! ");
    }
    printf("(%.2f%%)", ocupacao*100); //os dois %% irá imprimir um simbolo de % 

    return 0;
}