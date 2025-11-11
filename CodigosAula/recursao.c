//Imprimindo uma sequência até um número X usando recursividade.

#include <stdio.h>
void imprimir(int limite){
    if(limite >= 0){
        imprimir(limite-1);
        printf("%d ", limite);
    } 
}
int main(){
    int x;

    printf("Digite o valor de X: ");
    scanf("%d", &x);

    imprimir(x);

    return 0;
}
