/*
Exercício 1: Cardápio Interativo

Crie um programa que exiba um menu com 4 opções de lanches:


1 - Hambúrguer

2 - Cachorro-quente

3 - Pizza

4 - Sair


O usuário deve digitar a opção desejada e o programa deve mostrar uma mensagem correspondente. Se o usuário digitar 4, o programa deve exibir "Encerrando pedido...". Se digitar qualquer outro número, mostrar "Opção inválida!".
*/

#include <stdio.h>

int main(){
    int opcao;

    printf("Escolha entre as opcoes digitando o valor que o corresponde:\n1 - Hamburguer\n2 - Cachorro-quente\n3 - Pizza\n4 - Sair\n");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        printf("Voce escolheu um hamburguer");
        break;

    case 2:
        printf("Voce escolheu um cachorro-quente");
        break;

    case 3:
        printf("Voce escolheu uma pizza");
        break;

    case 4:
        printf("Encerrando pedido...");
        break;
    
    default:
        printf("Opcao invalida");
        break;
    }

    return 0;
}