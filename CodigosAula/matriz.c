 #include <stdio.h>
#include <stdlib.h>

int main(){
    //Qtd de linha x coluna
    int matriz[3][2] = {{0, 1}, //primeira linha
    {2, 3}, //segunda linha
    {4, 5} //terceira linha
};

/*
| 0 | 1 |
| 2 | 3 |
| 4 | 5 |
*/

for(int i = 0; i < 3; i++){ // Itera sobre as linhas
    for(int j = 0; j < 2; j++){ // Itera sobre as colunas
        printf("linha %d x Coluna %d: %d\n", i, j, matriz[i][j]);
    }
}
    
    return 0;
}