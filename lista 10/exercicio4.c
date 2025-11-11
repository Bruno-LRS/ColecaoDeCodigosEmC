/*
4. A partir do exercício anterior, adicione uma função que busca um número na lista e retorna se foi encontrado ou não.​
*/

#include <stdio.h>
#include <stdlib.h>

struct No{
    int valor;
    struct No *proximo;
};
void find(int x, struct No *lista){
    if(lista != NULL){
        struct No *aux = lista;

        while(aux != NULL){
            if(aux->valor == x){
                printf("\nValor %d esta presente na lista!", x);
                return;
            }
            aux = aux->proximo;
            if(aux->proximo != NULL){
                printf("\nValor %d nao esta presente na lista!", x);
                return;
            }
        }
    }else{
        printf("\nNao ha lista para avaliar!");
        return;
    }
}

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

    printf("\n======= Teste da funcao find() =======\n");
    find(10, primeiro);

    aux = primeiro;

    while(aux != NULL){
        struct No *memoria = aux;
        aux = aux->proximo;
        free(memoria);
    }
    primeiro = NULL;

    return 0;
}