/*
5 - Comparando Score com Recorde
Crie um programa que compare 5 scores com o recorde mundial e informe se o jogador bateu o recorde. Assuma que o recorde atual é igual a 5000. Caso o recorde seja quebrado, o recorde deverá ser atualizado.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int recorde = 5000, score;

    for(int i = 0; i < 5; i++){
        printf("\nScore %d: ", i+1);
        scanf("%d", &score);

        if(score > recorde){
            recorde = score;
            printf("Parabens! Score %d superou o recorde!\n", score);
        }
    }
    
    
    return 0;
}