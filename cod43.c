// MATRIZ BIDIMENSIONAL
#include <stdio.h>
int main(){
    int matriz[3][3] = { // LINHAS X COLUNAS
        {1, 2, 3}, // LINHA 0
        {4. 5, 6}, // LINHA 1
        {7, 8, 9}  // LINHA 2
    };
    // COL 0 COL 1 COL 2

    // ACESSAR ELEMENTOS DA MATRIZ
    printf("Elementos da matriz:\n");
    for(int lin = 0; lin < 3; lin++){ // FOR PARA PERCORRER AS LINHAS
        for(int col = 0; col < 3; col++){ // FOR PARA PERCORRER AS COLUNAS
            printf("Matriz[%d][%d] = %d\n", lin, col, matriz[lin][col]);
        }
    }
    return 0;
}