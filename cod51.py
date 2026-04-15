# DESENVOLVER UM ALGORTIMO QUE COMPONHA UM VALOR NO MENOR NUMERO POSSIVEL DE NOTAS
# NOTAS DISPONIVEIS: 100, 50, 20, 10, 5, 2, 1

valor = int(input("Digite o valor a ser composto: "))
notas = [100, 50, 20, 10, 5, 2, 1]
resultado = {}

for nota in notas:
    resultado[nota] = valor // nota # OBTEM APENAS A PARTE INTEIRA DA DIVISAO
    valor %= nota

print("Notas necessárias: ")
for nota, quantidade in resultado.items():
    if quantidade > 0:
        print(f"{quantidade} nota(s) de {nota}")