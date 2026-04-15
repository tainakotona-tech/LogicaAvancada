## ESTRUTURA DE DADOS EM PYTHON (OBJETOS)

aluno = {
    'nome': 'João',
    'idade': 20,
    'curso': 'ADS'
}

print(aluno['nome'])
print(aluno['idade'])
print(aluno['curso'])

# ENTRADA DE DADOS
nome = input("Digite o seu nome: ")
idade = int(input("Digite a sua idade:"))
curso = input("Digite seu curso: ")

aluno = {
    'nome': nome,
    'idade': idade,
    'curso': curso
}