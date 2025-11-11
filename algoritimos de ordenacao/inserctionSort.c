#include <stdio.h>
#include <stdbool.h>

void ordenarLista(short int *lista){
    for(int i = 1; i <= 10; i++){
        bool menor = true;
        int j = i;
        while(menor){ //Enquanto o número for menor que o valor anterior ele continua "trocando"
            if(lista[j] < lista[j - 1] && j > 0){
                short int temp = lista[j];
                lista[j] = lista[j - 1];
                lista[j - 1] = temp;
                j--;
            }else{
                menor = false;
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