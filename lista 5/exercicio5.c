/*
5. Criar um padrão de asteriscos
Crie uma função que imprime um quadrado de asteriscos com lado n. O usuário dirá qual o valor de n e qual caracter será usado (*, #, $ ...).
*/

#include <stdio.h>

void quadrado(int n, char c){
    int i, j;

    for(i = 0; i < n; i++){ // itera sobre a coluna.
        if(i != 0){
            printf("\n"); // não pula a primeira linha.
        }
        for(j = 0; j < n; j++){//itera sobre a coluna
            if(i == 0 || i == (n - 1)){ //se na primeira ou última linha, adiciona asterisco n vezes.
                printf("%c ", c);
            }else{
                if(j == 0 || j == (n - 1)){ //se no começo ou fim da linha
                    printf("%c ", c);
                }else{
                    printf("  ");
                }
    
            }
        }
    }
}

int main(){
    int n;
    char c;
    printf("Insira o tamanho do quadrado: ");
    scanf("%d", &n);
    printf("\nInsira o caracter que deseja usar: ");
    scanf(" %c", &c); //Adicionar um espaço " %c" para limpar o buffer

    quadrado(n, c);

    return 0;
}