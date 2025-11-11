/*
3. Encontrar o maior de três números
Crie uma função que receba três inteiros e retorne o maior deles.
*/

#include <stdio.h>
void buscar(int n1, int n2, int n3){
    if(n1 >= n2 && n1 >= n3){
        printf("\n%d eh o maior valor!", n1);
    }
    else if(n2 >= n3){
        printf("\n%d eh o maior valor!", n2);
    }else{
        printf("\n%d eh o maior valor!", n3);
    }
}
int main(){
    int n1, n2, n3;

    printf("---- Encontrar o maior de tres numeros ----");
    printf("\nNumero: ");
    scanf("%d", &n1);
    printf("\nNumero: ");
    scanf("%d", &n2);
    printf("\nNumero: ");
    scanf("%d", &n3);

    buscar(n1, n2, n3);

    return 0;
}