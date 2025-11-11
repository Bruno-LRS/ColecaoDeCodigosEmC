#include "funcoes.h"
#include <stdio.h>
#include <stdlib.h>

void cadastrarLivros(FILE *arquivo){
    struct dadosLivro *livro = (struct dadosLivro*) malloc(sizeof(struct dadosLivro));
    printf("\ncodigo: ");
    scanf("%d", &livro->codigo);
    printf("\ntitulo: ");
    scanf(" %[^\n]", livro->titulo);
    printf("\nautor: ");
    scanf(" %[^\n]", livro->autor);
    printf("\nquantidade total: ");
    scanf("%d", &livro->qtdTotal);
    printf("\nquantidade disponivel: ");
    scanf("%d", &livro->qtdDisponivel);
    arquivo = fopen("livro.txt", "a");
    fprintf(arquivo, "%d %s %s %d %d\n", livro->codigo, livro->titulo, livro->autor, livro->qtdTotal, livro->qtdDisponivel);
    printf("\nLivro cadastrado com sucesso!\n");
    fclose(arquivo);
    free(livro);
    
}
void menuLivros(FILE *arquivo){
    int var = -1;
    printf("\n======= Livros =======\n");
    do{
        printf("1 - Cadastrar novo livro\n2 - Exibir todos os livros cadastrados\n0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &var);
        switch(var){
            case 0:
                printf("\n======== Voltando ========\n");
                break;

            case 1:
                printf("\nCadastrando novo livro\n");
                cadastrarLivros(arquivo);
                break;

            case 2:
                system("notepad livro.txt");
                break;
        
            default:
                printf("\nOpcao invalida\n");
                break;
        }
    }while(var != 0);
}

void menuUsuarios(FILE *arquivo){
    int var = -1;
    printf("\n======= Usuario =======\n");
    do{
        printf("1 - Cadastrar novo usuario\n2 - Exibir todos os usuarios\n0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &var);
        switch(var){
            case 0:
                printf("\n======== Voltando ========\n");
                break;

            case 1:
                printf("\nCadastrando novo usuario\n");
                cadastrarUsuarios(arquivo);
                break;

            case 2:
                system("notepad usuario.txt");
                break;
        
            default:
                printf("\nOpcao invalida\n");
                break;
        }
    }while(var != 0);

}

void cadastrarUsuarios(FILE *arquivo){
    struct dadosUsuario *usuario = (struct dadosUsuario*) malloc(sizeof(struct dadosUsuario));
    printf("\ncodigo: ");
    scanf("%d", &usuario->codigo);
    printf("\nNome: ");
    scanf(" %[^\n]", usuario->nome);
    printf("\nIdade: ");
    scanf("%d", &usuario->idade);
    arquivo = fopen("usuario.txt", "a");
    fprintf(arquivo, "%d %s %d\n", usuario->codigo, usuario->nome, usuario->idade);
    fclose(arquivo);
    printf("\nUsuario cadastrado com sucesso!\n");
    free(usuario);
}
void menuEmprestimo(FILE *arquivoLivro, FILE *arquivoEmprestimo){
int var = -1;
    
    do{
        printf("\n======= Emprestimo =======\n");
        printf("1 - Realizar emprestimo\n2 - Exibir todos os emprestimos\n3 - Fazer devolucao\n0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &var);
        switch(var){
            case 0:
                printf("\n======== Voltando ========\n");
                break;

            case 1:
                printf("\n---- Realizar emprestimo ----\n");
                fazerEmprestimo(arquivoEmprestimo);
                break;

            case 2:
                system("notepad emprestimo.txt");
                break;

            case 3:
                printf("---- Fazer devolucao ----\n");
                //devolucao();
                break;
        
            default:
                printf("\nOpcao invalida\n");
                break;
        }
    }while(var != 0);
}
void fazerEmprestimo(FILE *arquivo){
    struct dadosEmprestimo *emprestimo = (struct dadosEmprestimo*) malloc(sizeof(struct dadosEmprestimo));
    printf("\ncodigo Clinte: ");
    scanf(" %d", &emprestimo->codigoCliente);
    printf("\nCodigo Livro: ");
    scanf(" %d", &emprestimo->codigoLivro);
    printf("\nQuantitade: ");
    scanf(" %d", &emprestimo->qtd);
    arquivo = fopen("emprestimo.txt", "a");
    fprintf(arquivo, "Código cliente: %d Código livro:%d Qtd: %d\n", emprestimo->codigoCliente, emprestimo->codigoLivro, emprestimo->qtd);
    fclose(arquivo);
    //atualizaLivro();
    printf("\nEmprestimo realizado!\n");
    free(emprestimo);

}

//atualizaLivro();
/*A solução para Conseguir ler o arquivo .txt é pegar variável por variável
usando loops, iterações e afins. É necessário também salvar em variávei (estrutura de dados).
para tanto pode se utilizar do fscanf("tipos de variáveis", endereços).
Para editar um arquivo pode se utilizar um arquivo temporário e editar apenas a linha
que contém a informação que desejamos alterar. A linha que não queremos atualizar apenas a escrevemos
novamente no arquivo temporário. Ao final apagamos o arquivo original e renomeamos o arquivo temporário.
remove(nomeOriginal) & rename(nomeTemporario, nomeOriginal)*/