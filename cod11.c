#include <stdio.h>  

int main(){
    int idade;
    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("A idade digitada foi: %d\n", idade);
    return 0;

    if(idade >= 18){
        printf("Você é maior de idade.\n");
    } else {
        printf("Você é menor de idade.\n");
    }

    //TERNARIO 
    printf(idade >= 18 ? "Maior de idade.\n" : "Menor de idade.\n");
}