/*
8 - Controle de Estoque no Supermercado

O supermercado deseja controlar o estoque de seus produtos e verificar quais precisam ser repostos. O programa deve:
Pedir ao usuário quantos produtos ele deseja cadastrar.

Para cada produto, solicitar:
- Nome do produto
- Quantidade em estoque
- Estoque mínimo recomendado
- Exibir imediatamente se o produto precisa de reposição ou não. // não farei assim. (Fiz de forma mais complexa)
*/

#include <stdio.h>

int main(){
    int qtd;

    printf("Informe a quantidade de protdutos: ");
    scanf("%d", &qtd);

    int estoque[qtd], est_min[qtd];
    char nome[qtd][10]; // nome[tamanho da lista][tamanho da string]

    for(int i = 0; i < qtd; i++){
        printf("====== Produto %d ======\n", i+1);
        printf("Nome do produto: ");
        scanf("%s", nome[i]);
        printf("Quantidade em estoque: ");
        scanf("%d", &estoque[i]);
        printf("Estoque minimo recomendado: ");
        scanf("%d", &est_min[i]);
    }

    printf("\n=== Relatorio de Reposicao ===\n");
    for(int j = 0; j < qtd; j++){
        if(estoque[j] < est_min[j]){
            printf("\n%s precisa de reposicao!", nome[j]);
        }else{
            printf("\n%s nao precisa de reposicao!", nome[j]);
        }
    }

    return 0;
}