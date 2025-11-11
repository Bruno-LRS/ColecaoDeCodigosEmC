//Exemplo de lista encadeada

#include <stdio.h>
#include <stdlib.h>

struct no{
    int valor;
    struct no *proximo;
};

int main(){
    struct no *primeiro = (struct no*) malloc(sizeof(struct no)); //Alocando memoria para o primeiro elemento da lista
    primeiro -> valor = 0; //Atribuindo o valor 0 para o primeiro elemento da lista
    struct no *segundo = (struct no*) malloc(sizeof(struct no)); 
    primeiro -> proximo = segundo; //Apontando para o segundo elemento da lista
    segundo -> valor = 1;
    segundo -> proximo = NULL;

    printf("LISTA:\n");
    printf("%d ", primeiro -> valor);
    printf("%d ", primeiro -> proximo -> valor); //O caminho a ser percorrido para acessar o valor do segundo item da 
                                                //lista passa pelo primeiro elemento
    return 0;
}