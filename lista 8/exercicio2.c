/*
2 – Média por linha
Registre as notas de 3 alunos em 4 provas. Depois, calcule e exiba a média de cada aluno.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    //Qtd de linha x coluna
    float matriz[3][4], soma;
    int j;

    printf("Digite os valores das notas dos respectivos alunos e provas:\n");

    for(int i = 0; i < 3; i++){ // Itera sobre as linhas
        soma = 0;
        for(j = 0; j < 4; j++){ // Itera sobre as colunas
        printf("\nAluno %d, Prova %d: ", i + 1, j + 1);
        scanf("%f", &matriz[i][j]);
        soma += matriz[i][j];
    }
    printf("\nmedia do aluno %d: %.2f", i + 1, soma/j);
}

    return 0;
}