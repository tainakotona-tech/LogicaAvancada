# CADASTRO DE CINCO ALUNOS 
# ARMAZENA TRêS NOTAS PARA CADA
# CALCULA MEDIA INDIVIDUAL E
# EXIBE O RAQUEAMENTO DOS ALUNOS EM RELAÇÃO A 
# MÉDIA CALCULADA

# ENTRADA DE DADOS
alunos = []
for i in range(5):
    nome = input("Digite o nome do aluno:")
    notas = []
    for j in range(3):
        nota = float(input(f"Digite a nota {j+1} do aluno {nome}: "))
        notas.append(nota)
    alunos.append({"nome": nome, "notas": notas})

# CALCULO DE NOTAS
for aluno in alunos: 
    aluno["media"] = sum(aluno["notas"]) / len(aluno["notas"])

# RANQUEAMENTO DOS ALUNOS
alunos.sort(key=lambda x: x["media"], reverse=True)
print("\nRanqueamento dos alunos:")
for i, aluno in enumerate(alunos):
    print(f"{i+1}. {aluno['nome']} - Média: {aluno['media']:.2f}")