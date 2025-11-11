/*
4 - Calculando o Aproveitamento de um Time

Crie um programa que peça o número de vitórias, empates e derrotas de um time. Depois, calcule o número total de pontos, seguindo a regra:

Vitória = 3 pontos

Empate = 1 ponto

Derrota = 0 pontos
*/

//versão melhorada

#include <stdio.h>

int main(){
    float aproveitamento, empates, vitorias, derrotas, JogosTime;

    printf("No campeonato de pontos corridos com 20 equipes:\n");

    printf("Digite a quantidade de vitorias da sua equipe: ");
    scanf("%f", &vitorias);
    printf("\n");

    printf("Digite a quantidade de empates da sua equipe: ");
    scanf("%f", &empates);
    printf("\n");

    printf("Digite a quantidade de derrotas da sua equipe: ");
    scanf("%f", &derrotas);
    printf("\n");

    JogosTime = empates + vitorias + derrotas;

    if(JogosTime < 38){
        printf("seu time fez %.f pontos no campeonato\n", 3*vitorias + empates);
        aproveitamento = ((3*vitorias + empates)/ (3*JogosTime))*100;
        printf("Com aproveitamento de %.2f\n", aproveitamento);
        printf("Restam %.f jogo(s) para o seu time", 38 - JogosTime);

    }
    else if (JogosTime == 38){
        printf("seu time fez %.f pontos no campeonato\n", 3*vitorias + empates);
        aproveitamento = (3*vitorias + empates)/ 3*JogosTime;
        printf("Com aproveitamento de %.2f\n", aproveitamento);
        printf("não restam mais jogos! Fim de campeonato\n");
    }else{
        printf("Você informou uma quantidade de jogos equivocada\n");
    }
    

    return 0;
}