/*
Desenvolvendo uma pilha (LIFO) com as principais funções:
PUSH - inserir um elemento no top da pilha
POP - apagar o elemento do topo da pilha
TOP - imprimindo o elemento do topo da pilha
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 10 // define o número máximo de valores dentro da lista
int indice = -1;
int lista[MAX];

void push(int valor){
    indice++;
    if (indice < MAX){
        lista[indice] = valor;
    }else{
        printf("\nLista ja esta completa!\n");
    }
}
void imprimirLista(){ //Imprimir a pilha FIFO
    if(indice != -1){
        for(int i = indice; i >= 0; i--){
        printf("\n%d", lista[i]);
    }
    }else{
        printf("\nLista vazia!");
    }
}
void top(){ //Função para imprimir o primeiro valor da pilha
    if(indice != -1){
        printf("\nTopo: %d", lista[indice]);
    }else{
        printf("\nLista vazia!");
    }
}
void pop(){ //Apagar o elemento do topo da pilha
    if(indice != -1){
        indice--;
    }else{
        printf("\nLista vazia!");
    }
}
int main(){
    imprimirLista();
    top();
    push(10);
    push(25);
    push(14);
    push(10);
    push(1000);
    imprimirLista();
    top();
    pop();
    top();
    push(1);
    top();
    return 0;
}