idade = int(input("Digite sua idade: "))

if idade >= 18:
   print("Você é maior de idade.\n")
else: 
   print("Você é menor de idade.\n")

#TERNARIO
valor = "Maior de idade.\n" if idade >= 18 else "Menor de idade.\n"
print(valor)

print("Maior de idade.\n" if idade >= 18 else "Menor de idade.\n")