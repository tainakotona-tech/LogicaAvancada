// MODULARIZAÇÃO
#include <stdio.h>

// CALCULAR MEDIA DE NOTAS RECEBENDO VETOR DE NOTAS E
// QUANTIDADE DE NOTAS

float calcular_media(float notas[], int quantidade){
    float soma = 0.0;
    for(int i = 0, i < quantidade, i++){
        soma += notas{i};
    }
    return soma / quantidade;
}

int main() {
    float notas[5] = {7.5, 8.0, 6.0, 9.0, 7.0};
    //PEGAR TAMANHO DE NOTAS

    int quantidade = sizeof(notas) / sizeof(notas[0]);

    float media = calcular_media(notas, quantidade);
    printf("A média das notas é: ", %.2f\n, media);
    return 0;
}