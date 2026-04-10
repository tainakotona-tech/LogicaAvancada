#include <stdio.h>

//FOR E FOREACH
int main(){
    int numeros[5] = {1, 2, 3, 4, 5};

    //FOR
    for(int i = 0; i <5; i++){
        printf("%d ", numeros[i]);
    }
    printf("\n");

    //FOREACH
    for(int num : numeros){
        printf("%d ", num);
    }
    printf("\n");
}