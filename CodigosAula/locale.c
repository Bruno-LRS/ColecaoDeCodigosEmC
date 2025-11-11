#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, ""); // Na teoria era para habilitar os acentos e o ç (UTF-8)

    printf("Coração!");


    return 0;
}