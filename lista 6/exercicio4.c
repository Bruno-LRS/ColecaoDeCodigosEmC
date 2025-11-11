/*
4. Detector de caracteres proibidos.
Imagine que você está desenvolvendo um sistema para um jogo online que proíbe o uso de certos caracteres especiais no nome dos jogadores. Escreva um programa em C que:

    Leia o nome de usuário digitado pelo jogador (máximo 50 caracteres);

    Calcule o tamanho do nome usando strlen();

    Verifique se o nome contém algum dos seguintes caracteres proibidos: @, #, $, %, !;

    Informe ao usuário quantos caracteres inválidos foram encontrados;

    Mostre uma mensagem avisando se o nome é válido ou inválido com base nessa verificação.
*/

#include <stdio.h>
#include <string.h>

int main(){
    
    char nome[50];
    int carac_proibido = 0;

    printf("proibidos: @, #, $, %%, !\n");
    printf("Digite seu nome: ");
    scanf("%s", nome);

    for(int i = 0; i < (int)strlen(nome); i++){
        if(nome[i] == '@' || nome[i] == '#' || nome[i] == '$' || nome[i] == '%' || nome[i] == '!'){
            carac_proibido++;
        }
    }

    if(carac_proibido > 0){
        printf("\nSeu nome eh invalido, possui %d caractere(s) proibido(s)", carac_proibido);
    }else{
        printf("\nSeu nome eh valido");
    }    

    return 0;
}