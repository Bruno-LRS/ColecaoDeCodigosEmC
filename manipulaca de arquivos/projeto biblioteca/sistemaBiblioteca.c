#include <stdio.h>
#include <stdlib.h>
#include "funcoes/funcoes.h"

int main(){
int opcao = 0;
FILE *livro, *usuario, *emprestimo;

livro = fopen("livro.txt", "r");
usuario = fopen("usuario.txt", "r");
emprestimo = fopen("emprestimo.txt", "r");

if(livro == NULL && usuario == NULL && emprestimo == NULL){
    printf("Erro ao carregar arquivos...\n");
    return 1;
}

    do{
        printf("------- Menu -------\n");
        printf("1 - Cadastrar livros\n2 - Cadastrar usuarios\n3 - Registrar o emprestimo e devolucao de livros\n0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        switch (opcao)
        {
        case 0:
            fclose(livro);
            fclose(emprestimo);
            fclose(usuario);
            printf("\nEncerrando...");
            break;

        case 1:
            menuLivros(livro);
            break;

        case 2:
            menuUsuarios(usuario);
            break;

        case 3:
            menuEmprestimo(livro, emprestimo);
            break;
        
        default:
            printf("\nOpcao invalida!");
            break;
        }

    }while(opcao != 0);

    return 0;
}


/*
Projeto Integrador: Sistema de Gerenciamento de Biblioteca.
A biblioteca de uma pequena escola deseja informatizar o controle de seus livros e usuários. Até agora, tudo era feito em 
papel.
Eles querem um sistema feito em C, que rode no terminal e permita:

1 -  Cadastrar livros
2 -  Cadastrar usuários
3 -  Registrar o empréstimo e devolução de livros
4 -  Salvar e carregar os dados de livros, usuários e empréstimos a partir de arquivos

Livros: Cada livro deve ter: código, título, autor, quantidade total, quantidade disponível.

1 - Possibilitar o cadastro de novos livros
2 - Exibir todos os livros cadastrados

Usuários: Cada usuário deve ter: código, nome completo, idade.

1 - Possibilitar o cadastro de novos usuários
2 - Exibir todos os usuários cadastrados

Empréstimos: Permitir que um usuário realize um empréstimo de um livro (se houver disponível).

1 - Registrar a devolução de um livro
2 - Exibir todos os empréstimos em andamento

Arquivos: Os dados de livros, usuários e empréstimos devem ser salvos em arquivos (livros.txt, usuarios.txt, emprestimos.txt).

1 - Ao iniciar o programa, os dados devem ser carregados desses arquivos
2 - Ao sair do programa, os dados devem ser salvos novamente
*/