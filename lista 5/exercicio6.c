/*
6. Avaliação de desempenho
Você tem 5 jogadores. Para cada jogador, leia 3 notas de avaliação (float). Calcule a média de cada jogador. Use if/else para classificar:

    Excelente: média >= 9
    Bom: entre 7 e 9
    Regular: entre 5 e 7
    Ruim: abaixo de 5
*/

#include <stdio.h>

float media(float notas[3]){
    float soma = 0;
    for(int i = 0; i < 3; i++){
        soma += notas[i];
    }

    return soma / 3;
}

int main(){
    float notas[3];

    for(int i = 0; i < 5; i++){
        printf("Insira as tres notas do jogador %d!\n", i+1);

        for(int j = 0; j < 3; j++){
            printf("Insira a %da nota: ", j+1);
            scanf("%f", &notas[j]);
        }

        printf("Media do %d jogador!: %.2f. ", i+1, media(notas));
        if(media(notas) >= 9){
            printf("Excelente!\n");
        }else if(media(notas) >= 7 && media(notas) < 9){
            printf("Bom!\n");
        }else if(media(notas) >= 5 && media(notas) < 7){
            printf("Regular!\n");
        }else{
            printf("Ruim!\n");
        }
    }

    return 0;
}