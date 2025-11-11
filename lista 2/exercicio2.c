/*
Exercício 2: Verificação de Nota e Frequência para Aprovação​.

Você foi contratado para fazer um sistema simples de avaliação escolar. O programa deve apresentar o seguinte menu:

1. Verificar se o aluno foi aprovado
2. Sair

​Se o usuário escolher a opção 1, o programa deve solicitar a nota final (de 0 a 10) e a frequência (porcentagem de presença, de 0 a 100).

O aluno só será aprovado se a nota for maior ou igual a 7 e a frequência for maior ou igual a 75%. Use if else para essa verificação dentro do case 1.

Se o usuário escolher a opção 2, o programa deve encerrar.

Se for digitada uma opção inválida, exiba a mensagem "Opção inválida!".
*/

#include <stdio.h>

int main(){
    int opcao;
    float nota, freq;
    printf("Escolha de acordo com o numero correspondente:\n1 - Verificar se o aluno foi aprovado\n2 - Sair\n");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        printf("Digite a nota do aluno (0 - 10): ");
        scanf("%f", &nota);
        printf("\nDigite a frequencia do aluno (0 - 100%%): ");
        scanf("%f", &freq);

        if(nota>= 7 && freq >= 75){
            printf("\nAluno aprovado!");
        }else{
            printf("\nAluno reprovado!");
        }
        break;
    case 2:
        printf("\nEncerrando...");
        break;
    default:
        printf("\nOpcao invalida...");
        break;
    }

    return 0;
}