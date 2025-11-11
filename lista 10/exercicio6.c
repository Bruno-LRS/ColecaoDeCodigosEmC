/*
6. Implemente uma fila para simular o atendimento em um banco. O programa deve permitir:
1 - Inserir cliente na fila
2 - Atender (remover) o próximo cliente
3 - Mostrar a fila atual
*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 10
char *fila[MAX]; //Cri um ponteiro para 10 valores possíveis de string
int n = -1;
void inserir(char nome[]){
    n++;
    if(n < MAX){
        fila[n] = nome; 
    }else{
        printf("Fila cheia");
    }

}

void atender(){
    if (n != -1){
        printf("\nAtender %s\n", fila[0]);
    for(int i = 0; i < n; i++){
        fila[i] = fila[i + 1];
    }
    n--;
    }else{
        printf("\nfila vazia!\n");
    }
    
}

void imprimirFila(){
    if(n != -1){
        printf("Inicio:");
    for(int i = 0; i <= n; i++){
        printf(" %s ->", fila[i]);
    }
    printf(" Final\n");
    }else{
        printf("\nfila vazia!\n");
    }
}

int main(){
    imprimirFila();
    inserir("Bruno");
    inserir("Nicole");
    inserir("Edilma");
    inserir("Bruna");
    inserir("Jose");
    inserir("Josefa");
    inserir("Josenildo");
    atender();
    imprimirFila();
    atender();
    imprimirFila();

    return 0;
}