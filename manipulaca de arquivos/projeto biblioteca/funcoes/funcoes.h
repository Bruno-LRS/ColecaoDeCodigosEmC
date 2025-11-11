#ifndef FUNCOES_H
#define FUNCOES_H

#include <stdio.h>
struct dadosLivro{
    int codigo;
    char titulo[50];
    char autor[50];
    int qtdTotal;
    int qtdDisponivel;
};

struct dadosUsuario{
    int codigo;
    char nome[50];
    int idade;
};

struct dadosEmprestimo{
    int codigoCliente, codigoLivro, qtd;
    
};

void menuLivros(FILE *arquivo);
void cadastrarLivros(FILE *arquivo);
void menuUsuarios(FILE *arquivo);
void cadastrarUsuarios(FILE *arquivo);
void menuEmprestimo(FILE *arquivoLivro, FILE *arquivoEmprestimo);
void fazerEmprestimo(FILE *arquivo);


#endif
