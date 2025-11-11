/*
Fila - FIFO
Implementar:
Enqueue - colocar na fila
Dequeue - remover do início da fila   
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 10 // define o número máximo de valores dentro da fila
int indice = -1;
int lista[MAX];

void enqueue(int valor){
    indice++;
    if (indice < MAX){
        lista[indice] = valor;
    }else{
        printf("\nLista ja esta completa!\n");
    }
}
void ImprimirFila(){ //Imprimir a pilha FIFO
    if(indice != -1){
        for(int i = 0; i <= indice; i++){
        printf("\n%d", lista[i]);
    }
    }else{
        printf("\nLista vazia!");
    }
}
void imprimirPrimeiro(){ //Função para imprimir o primeiro valor da Fila
    if(indice != -1){
        printf("\nTopo: %d", lista[0]);
    }else{
        printf("\nLista vazia!");
    }
}
void dequeue(){ //Apagar o primeiro elemento da fila
    if(indice != -1){
        for(int i = 0; i <= indice; i++){
            lista[i] = lista[i+1];
        }
        indice--;
    }else{
        printf("\nLista vazia!");
    }
}
int main(){
    ImprimirFila();
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    ImprimirFila();
    dequeue();
    imprimirPrimeiro();
    ImprimirFila();
    
    return 0;
}