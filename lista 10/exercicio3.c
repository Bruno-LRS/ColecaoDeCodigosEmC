/*
3. Implemente uma lista ligada simples que insere 5 números inteiros no final da lista e imprime todos.​
*/

#include <stdio.h>
#include <stdlib.h>

struct No{
    int valor;
    struct No *proximo;
};


int main(){
    struct No *primeiro = NULL;
    struct No *ultimo = NULL;

    for(int i = 0; i < 5; i++){
        struct No *novo = (struct No*) malloc(sizeof(struct No));
        printf("\nDigite o %d* valor: ", i+1);
        scanf("%d", &novo->valor);

        if (primeiro == NULL){
            primeiro = novo;
            ultimo = novo;
        }else{
            ultimo->proximo = novo;
            ultimo = novo;
        }
        
    }

    printf("\nLista ligada: ");
    struct No *aux = primeiro;

    while(aux != NULL){
        printf("%d -> ", aux->valor);
        aux = aux->proximo;
    }
    printf("NULL\n");
    aux = primeiro;

    while(aux != NULL){
        struct No *memoria = aux;
        aux = aux->proximo;
        free(memoria);
    }
    primeiro = NULL;

    return 0;
}