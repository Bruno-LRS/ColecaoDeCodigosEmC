/*
Desenvolvendo uma pilha (LIFO) com as principais funções:
PUSH - inserir um elemento no top da pilha
POP - apagar o elemento do topo da pilha
TOP - imprimindo o elemento do topo da pilha
*/

#include <stdio.h>
#include <stdlib.h>

struct no{
    int valor;
    struct no* topo;
};

int main(){
    int tamPilha;
    struct no* primeiro = NULL;

    printf("Digite o tamanho da pilha: ");
    scanf("%d", &tamPilha);

    for(int i = 0; i < tamPilha; i++){
        struct no* novo = (struct no*) malloc(sizeof(struct no));
        printf("\nDigite o %d* valor: ", i + 1);
        scanf("%d", &novo->valor);

        if (primeiro == NULL){
            primeiro = novo;
        }else{
            novo->topo = primeiro;
            primeiro = novo;
        }
    
    }

    printf("imprimindo a pilha:\n");
    struct no* auxiliar = primeiro;
    
    while (auxiliar != NULL){
        printf("%d\n", auxiliar->valor);
        auxiliar = auxiliar->topo;
    }

    //limpar a memória
    auxiliar = primeiro;
    while (auxiliar != NULL){
        struct no *proximo = auxiliar->topo;
        free(auxiliar);
        auxiliar = proximo;
        
    }
    

    return 0;
}

/*
O professor usou apenas estruturas de vetores para implementar a pilha.

obs.: fica como exercício extra tentar finalizar essa implementação
utilizando conceitos avançados como ponteiros, structs e lista encadeada...
*/