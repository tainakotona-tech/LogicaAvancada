# MATRIZ BIDIMENSIONAL

matriz = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9]
]
for lin in range(len(matriz)): # PERCORRE AS LINHAS DA MATRIZ
    for col in range(len(matriz[lin])): # PERCORRE AS COLUNAS DA MATRIZ
        print(f"matriz[{lin}][{col}] = {matriz[lin][col]}")