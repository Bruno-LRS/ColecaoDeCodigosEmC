//Imprimindo o fatorial de um número x.

#include <stdio.h>
int y = 1;
void fatorial(int limite){
    if(limite > 1){
        y = y * limite;
        fatorial(limite-1);
    }else{
        printf("%d", y);
    }
}
int main(){
    int x;

    printf("Digite o valor de X: ");
    scanf("%d", &x);

    fatorial(x);

    return 0;
}
