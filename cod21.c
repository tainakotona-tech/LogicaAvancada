#include <stdio.h>

//FOR E FOREACH
int main(){
    int numeros[5] = {1, 2, 3, 4, 5};

    //FOR
    for(int i = 0; i <5; i++){
        printf("%d ", numeros[1]);
    }
    printf("\n");

    //FOREACH
    for(int num ; numeros[1]){
        printf("%d ", num);
    }
    printf("\n");
}