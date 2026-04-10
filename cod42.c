// CALCULAR MEDIA E EXIBIR, ALEM DA MEDIA
// MAIOR E MENOR NOTA
#include <stdio.h>

float calcular_media(float notas[], int quantidade){
    float soma = 0.0;
    for(int i = 0; i < quantidade; i++){
        soma += notas[i];
    }
    return soma / quantidade;
}

int main(){
    float notas[5] = {7.5, 8.0, 6.0, 9.0, 7.0};
    int quantidade = sizeof(notas) / sizeof(notas[0]);

    float media = calcular_media(notas, quantidade);
    printf("A media das notas é: %.2f\n", media);

    // ENCONTRAR MAIOR E MENOR NOTA
    float maior = notas[0];
    float menor = notas[0];

    for(int i = 1; i < quantidade; i++){
        if(notas[i] > maior){
            maior = notas[i];
        }
        if(notas[i] < menor){
            menor = notas[i];
        }
    }

    printf("A maior nota é: %.2f", maior);
    printf("A menor nota é: %.2f", menor);

    return 0;
}