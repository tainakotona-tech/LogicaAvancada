# MODULARIZAÇÃO
def calcular_media(notas):
    soma = sum(notas)
    quantidade = len(notas)
    return soma / quantidade if quantidade > 0 else 0 

notas = [7.5, 8.0, 6.0, 9.0, 7.0]
media = calcular_media(notas)
print(f"A média das notas é: {media:.2f}")