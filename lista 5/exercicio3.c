/*
4. Classificar notas de alunos
Crie uma função que receba a nota de um aluno e imprima:
    Aprovado (nota >= 6)
    Recuperação (nota >= 4 e < 6)
    Reprovado (nota < 4)
*/

#include <stdio.h>
void classificar(int nota){
    if(nota >= 6){
        printf("\nAprovado!");
    }
    else if(nota < 4){
        printf("\nReprovado!");
    }
    else{
        printf("\nrecuperacao!");
    }
}
int main(){
    int nota;

    printf("------ Classificar notas de alunos ------");
    printf("\nDigite a nota do aluno: ");
    scanf("%d", &nota);

    classificar(nota);

    return 0;
}