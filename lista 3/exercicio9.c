/*
9 - Controle de Revisão de Carros

Uma concessionária deseja criar um sistema para registrar os carros que entram para revisão e verificar quais precisam de reparos urgentes. O sistema deve:

1. Pedir ao usuário quantos carros serão registrados.

2. Para cada carro, solicitar:
- Modelo
- Ano de fabricação
- se está funcionando normalmente (1 ou 0).

3. Exibir uma mensagem indicando se o carro está em boas condições ou se precisa de reparos urgentes (se for muito antigo ou estiver com problemas).
- Se o ano for menor que 2005 e o carro não estiver funcionando normalmente, então, retorne "O carro X precisa de REPAROS URGENTES!".
- Se o ano for menor que 2005 e o carro estiver funcionando normalmente, então, retorne "O carro X é antigo, recomenda-se uma revisão!".
- Se o ano for igual ou maior que 2005 e não estiver funcionando normalmente, então, retorne "O carro X precisa de manutenção!".
- Se o ano for igual ou maior que 2005 e estiver funcionando normalmente, então, retorne "O carro X está em boas condições!".
*/

#include <stdio.h>

int main(){
    int qtd;

    printf("Informe a quantidade de carros: ");
    scanf("%d", &qtd);

    int ano[qtd], estado[qtd];
    char modelo[qtd][10]; // nome[tamanho da lista][tamanho da string]

    for(int i = 0; i < qtd; i++){
        printf("====== Produto %d ======\n", i+1);
        printf("Modelo do carro: ");
        scanf("%s", modelo[i]);
        printf("Qual o ano do carro: ");
        scanf("%d", &ano[i]);
        printf("Esta funcionando normalmente? sim(1) ou nao(0): ");
        scanf("%d", &estado[i]);
    }

    printf("\n====== Relatorio ======\n");
    for(int j = 0; j < qtd; j++){
        if(ano[j] < 2005 && estado[j] == 0){
            printf("\nO carro %s precisa de REPAROS URGENTES!", modelo[j]);
        }
        else if(ano[j] < 2005 && estado[j] == 1){ //  && estado[j] == 1 é uma redundância
            printf("\nO carro %s eh antigo, recomenda-se uma revisao!", modelo[j]);
        }
        else if(ano[j] >= 2005 && estado[j] == 0){
            printf("\nO carro %s precisa de manutencao!", modelo[j]);
        }else{
            printf("\nO carro %s esta em boas condicoes", modelo[j]);
        }
    }

    return 0;
}