# CADASTRO DE PRODUTO (NOME, PREÇO E QUANTIDADE)
# EXIBIR DETALHES
# CALCULAR VALOR TOTAL DO ESTOQUE
# FAZER UMA VENDA (ATUALIZAR QUANTIDADE E CALCULAR VALOR DA VENDA)
# EXIBIR DETALHES DO PRODUTO APÓS A VENDA
# POSSIBILDIDADE DE CADASTRAR MAIS DE UM PRODUTO
# ATUALIZAR O ESTOQUE DE UM PRODUTO ESPECÍFICO
class Produto:
    def __init__(self, nome, preco, quantidade):
        self.nome = nome # ATRIBUTO DE INTÂNCIA: CADA OBJETO TERÁ SEU PRÓPRIO NOME, PREÇO E QUANTIDADE
        self.preco = preco
        self.quantidade = quantidade
    
    def detalhes(self):
        return f"Produto: {self.nome}, Preço: R${self.preco:.2f}, Quantidade: {self.quantidade}"

    def valor_total_estoque(self):
        return self.preco * self.quantidade
    
    def venda(self, quantidade_vendida):
        if quantidade_vendida > self.quantidade:
            return "Quantidade insuficiente em estoque"
        self.quantidade -= quantidade_vendida
        valor_venda = quantidade_vendida * self.preco
        return f"Venda realizada! Valor total da venda: R${valor_venda:.2f}"
    
    def atualizar_estoque(self, nova_quantidade):
        self.quantidade += nova_quantidade
        return f"Estoque atualizado! Nova quantidade: {self.quantidade}"

# EXEMPLO DE USO
produto1 = Produto("Camiseta", 50.00, 100)
print(produto1.detalhes())
print(f"Valor total do estoque: R${produto1.valor_total_estoque():.2f}")
print(produto1.venda(5))
print(produto1.detalhes())
produto2 = Produto("Calça", 120.00, 50)
print(produto2.detalhes())
print(f"Valor total do estoque: R${produto2.valor_total_estoque():.2f}")
print(produto2.venda(10))
print(produto2.detalhes())
print(produto2.atualizar_estoque(60))
print(produto2.detalhes())