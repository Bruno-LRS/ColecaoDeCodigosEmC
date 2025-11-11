// Código para verificar se alguém acertou na mega-sena
// também usei o conceito de vetores

#include <stdio.h>

int main(){
    int num[6] = {50, 25, 16, 84, 5, 32};
    int m_num[6];
    int contador = 0;

    printf("insira os seus numeros da megas-sena:\n");

    for(int n = 0; n < 6; n++){
        printf("\n%d num: ", n + 1);
        scanf("%d", &m_num[n]);
    }

    printf("\nComparando os seus numeros...\n");

    for(int i = 0; i < 6; i++){
        for(int j = 0; j < 6; j++){
            if (num[i] == m_num[j]){
                contador++;
            }
            
        }
        
    }
    
    printf("verificacao concluida!\n");
    printf("Voce acertou %d numeros!", contador);

    return 0;
}