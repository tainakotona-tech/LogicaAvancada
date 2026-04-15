// CADASTRO DE CINCO ALUNOS 
// ARMAZENA TRêS NOTAS PARA CADA
// CALCULA MEDIA INDIVIDUAL E
// EXIBE O RAQUEAMENTO DOS ALUNOS EM RELAÇÃO A 
// MÉDIA CALCULADA
#include <stdio.h>

struct Aluno
{
    char nome[50];
    float nota[3];
    float media;
};
int main(){
    struct Aluno alunos[5];
    {
        //CADASTRO DE ALUNOS
        for(int i = 0; i < 5; i++){
            printf("Digite o nome do aluno %d: ", i + 1);
            scanf("%s", alunos[i].nome);

            printf("Digite as 3 notas do aluno %d: ", i + 1);
            for(int j = 0; j < 3; j++){
                scanf("%f", &alunos[i].nota[j]);
            }
            // CALCULA A MEDIA
            alunos[i].media = (alunos[i].nota[0] + alunos[i].nota[1] + alunos[i].nota[2]) / 3;
        }
        //EXIBE O RANQUEAMENTO DOS ALUNOS - ORDENADO DECRESCENTE POR MÉDIA
        printf("\nRanqueamento dos alunos:\n");
        for(int i = 0; i < 5; i++){
            printf("%s - Média: %2.f\n", alunos[i].nome, alunos[i].media);

        }

        for(int i = 0; i < 5; i++){
            for(int j = 0; j < 5 - i - 1; j++){
                if(alunos[j].media < alunos[j + 1].media){
                    struct Aluno temp = alunos[j];
                    {
                        alunos[j] = alunos[j + 1];
                        alunos[j + 1] = temp;
                    };
                }
            }
        }
        //EXIBIR
        printf("\nRanqueamento dos alunos (ordenado por média): \n");
        for(int i = 0; i < 5; i++){
            printf("%s - Média: %.2f\n", alunos[i].nome, alunos[i].media);
        }
        return 0;
    };
    
}
