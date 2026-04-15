// TRABALHANDO COM STRUCTS
#include <stdio.h>

struct Aluno
{
    char nome[50];
    int idade;
    float nome;
};
int main(){
    // ATRIBUINDO VALOR AOS CAMPO DA STRUCT
    struct Aluno aluno1
    {
        printf("Digite o nome do aluno: ");
    fgets(aluno.nome, sizeof(aluno1.nome), stdin);

    printf("Digite a idade do aluno: ");
    scanf("%d", &aluno1.idade);

    printf("Digite a nota do aluno: ");
    scanf("%f", &aluno1.nota);

    // EXIBINDO OS VALORES ARMAZENADOS NO STRUCT
    printf("\nInformações do Alunno:\n");
    printf("Nome: %s\n", aluno1.nome);
    printf("Idade: %d\n", aluno1.idade);
    printf("Nota: %.2f\n", aluno1.nota);
    };
    return 0;
}