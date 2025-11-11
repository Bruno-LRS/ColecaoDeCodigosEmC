//Exemplo de lista encadeada

#include <stdio.h>
#include <stdlib.h>

struct no{
    int valor;
    struct no *proximo;
};

int main(){
    int tamLista;
    printf("Quantidade de itens da lista: ");
    scanf("%d", &tamLista);

    if(tamLista <= 0){
        printf("Tamanho invalido!");
        return 1;
    }

    struct no *primeiro = NULL;
    struct no *ultimo = NULL;

    for(int i = 0; i < tamLista; i++){
        struct no *novo = (struct no*) malloc(sizeof(struct no));
        printf("Digite o %d* valor: ", i + 1);
        scanf("%d", &novo->valor);
        if(primeiro == NULL){
            primeiro = novo;
            ultimo = novo;
        }else{
            ultimo->proximo = novo;
            ultimo = novo;
        }
    }
    printf("LISTA:\n");
    struct no *auxiliar = primeiro;

    while (auxiliar != NULL) //Os valores são impressos até que existam nós
    {
        printf("%d ", auxiliar -> valor);
        auxiliar = auxiliar->proximo; //O auxiliar agora recebe o proximo no.
    }
    
    //limpar a memória
    auxiliar = primeiro;
    while (auxiliar != NULL){
        struct no *proximo = auxiliar->proximo;
        free(auxiliar);
        auxiliar = proximo;
        
    }
    
    return 0;
}