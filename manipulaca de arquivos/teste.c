#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *newFile;
    char meuTexto[50];

    newFile = fopen("Texto.txt", "r");
    if(newFile == NULL){
        printf("Erro ao criar arquivo!\n");    
    }
    fprintf(newFile, "Olá, eu me chamo Bruno.\nEstou finalizando o curso de C!");
    
    while(fscanf(newFile, "%s", meuTexto) != EOF){
        printf("%s ", meuTexto);
    }
    fclose(newFile);
    system("notepad texto.txt");

    return 0;
}