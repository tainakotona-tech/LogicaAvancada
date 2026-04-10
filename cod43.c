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
    for(int i = 0, i < 3; i++){ // FOR PARA PERCORRER AS LINHAS
        for(int j = 0; j < 3; j++){ // FOR PARA PERCORRER AS COLUNAS
            printf("Matriz[%d][%d] = %d\n", i, j, matriz[lin][col]);
        }
    }
    return 0;
}