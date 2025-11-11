#include <stdio.h>

void ordenarLista(short int *lista){
    for(int i = 0; i < 10; i++){
        short int menor = lista[i]; //Indice que irá receber o menor valor
        int j = i; //variável de iteração auxiliar
        int indiceMenor = i; //Índice aonde se encontra o menor valor
        while(j < 9){
            if(lista[j+1] < menor){
                menor = lista[j+1];
                indiceMenor = j + 1;
            }
            j++;
        }
        if(indiceMenor != i){
            short int temp = lista[i];
            lista[i] = menor;
            lista[indiceMenor] = temp;
        }
    }
}

int main(){
    short int listaDesordenada[10]; // short int -> -32.768 a 32767 (16 bits)

    printf("--- Entrada de Dados ---\n");
    for(int i = 0; i < 10; i++){
        // O printf foi ajustado para mostrar o número do valor sendo digitado.
        printf("Digite o %d* valor: ", i + 1);
        // O scanf está correto para short int: "%hi"
        if (scanf("%hi", &listaDesordenada[i]) != 1) {
            // Tratamento de erro básico para scanf
            printf("Erro na leitura do valor. Encerrando.\n");
            return 1;
        }
    }

    ordenarLista(listaDesordenada);

    printf("\n--- Lista Ordenada ---\n");
    for(int i = 0; i < 10; i++){
        printf("%hi ", listaDesordenada[i]);
    }

    return 0;
}