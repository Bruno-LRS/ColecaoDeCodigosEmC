//Construindo um quadrado de lado n com asterisco

#include <stdio.h>

int main(){
    int n, i, j;
    printf("Insira o tamanho do quadrado: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){ // itera sobre a coluna.
        if(i != 0){
            printf("\n"); // não pula a primeira linha.
        }
        for(j = 0; j < n; j++){//itera sobre a coluna
            if(i == 0 || i == (n - 1)){ //se na primeira ou última linha, adiciona asterisco n vezes.
                printf("* ");
            }else{
                if(j == 0 || j == (n - 1)){ //se no começo ou fim da linha
                    printf("* ");
                }else{
                    printf("  ");
                }
    
            }
        }
    }

    return 0;
}