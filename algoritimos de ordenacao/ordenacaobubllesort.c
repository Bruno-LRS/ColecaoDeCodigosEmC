#include <stdio.h>

void ordenarLista(short int *lista){
    for(int j = 0; j < 10; j++){
        for(int y = j + 1; y < 10; y++){ // Otimização: y começa de j+1
            // Compara os valores (short int)
            if(lista[j] > lista[y]){ // Ordenação CRESCENTE
                short int aux = lista[j];
                lista[j] = lista[y];
                lista[y] = aux;
            }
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