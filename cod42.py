# CALCULAR A MEDIA E EXIBIR, ALEM DA MEDIA
# A MAIOR E A MENOR NOTA
def calcular_media(notas):
    soma = sum(notas)
    quantidade = len(notas)
    return soma / quantidade if quantidade > 0 else 0 

def encontrar_maior_menor(notas):
    if not notas:
        return None, None
    maior = max(notas)
    menor = min(notas)
    return maior, menor

notas = [7.5, 8.0, 6.0, 9.0, 7.0]
media = calcular_media(notas)
maior, menor = encontrar_maior_menor(notas)
print(f"A média das notas é: {media:.2f}")
print(f"A maior nota é: {maior:.2f}")
print(f"A menor nota é: {menor:.2f}")
