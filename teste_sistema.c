/**
 * @file teste_sistema.c
 * @brief Casos de teste do sistema de loja
 *
 * @details Testes dos requisitos RF0001 a RF0008 usando MinUnit
 * @author Leonardo P. de Souza
 * @date 2026
 * @version 0.0.1
 */
#include <stdio.h>
#include <string.h>
#include "minunit.h"

/**
 * @brief Teste do RF0001 - cadastro de produtos
 */
int cadastrar_produto( char cod[], float custo, float preco );
MU_TEST(teste_cadastro){
	mu_assert(
		cadastrar_produto("7894000003247", 4.35, 7.00)==1,
		"Erro no cadastro"
	);
	mu_assert(
		cadastrar_produto("123", 4.35, 7.00)==0,
		"Codigo invalido foi aceito"
	);
}

/**
 * @brief Teste do RF0002 - venda
 */
float total_venda( int qtd1, float preco1, int qtd2, float preco2 );
MU_TEST(teste_venda){
	mu_assert(
		total_venda(2, 7, 2, 7)==28,
		"Erro no total da venda"
	);
	mu_assert(
		total_venda(2, 7, 0, 7)==14,
		"Erro ao remover item"
	);
}

/**
 * @brief Teste do RF0003 - busca de produtos
 */
const char *local_produto( int loja, int estoque );
MU_TEST(teste_busca){
	mu_assert(
		strcmp(local_produto(5, 0), "Loja")==0,
		"Erro no local loja"
	);
	mu_assert(
		strcmp(local_produto(0, 20), "Estoque")==0,
		"Erro no local estoque"
	);
	mu_assert(
		strcmp(local_produto(0, 0), "Produto indisponível")==0,
		"Erro no produto indisponivel"
	);
}

/**
 * @brief Teste do RF0004 - fornecedores
 */
const char *cadastrar_fornecedor( char cnpj[], char cnpj_existente[] );
MU_TEST(teste_fornecedor){
	mu_assert(
		strcmp(cadastrar_fornecedor("02020202020202", "01010101010101"), "Cadastrado")==0,
		"Erro no cadastro do fornecedor"
	);
	mu_assert(
		strcmp(cadastrar_fornecedor("01010101010101", "01010101010101"), "CNPJ já cadastrado.")==0,
		"CNPJ repetido foi aceito"
	);
}

/**
 * @brief Teste do RF0005 - nota fiscal de entrada
 */
int entrada_nota( int estoque, int qtd_nota );
MU_TEST(teste_nota_entrada){
	mu_assert(
		entrada_nota(0, 24)==24,
		"Erro na entrada da nota"
	);
	mu_assert(
		entrada_nota(10, 12)==22,
		"Erro na soma do estoque"
	);
}

/**
 * @brief Teste do RF0006 - relatorio de vendas
 */
const char *relatorio_vendas( int inicio, int fim );
MU_TEST(teste_relatorio_vendas){
	mu_assert(
		strcmp(relatorio_vendas(20261101, 20261130), "Relatório gerado")==0,
		"Erro no relatorio"
	);
	mu_assert(
		strcmp(relatorio_vendas(20261130, 20261101), "Período inválido")==0,
		"Periodo errado foi aceito"
	);
}

/**
 * @brief Teste do RF0007 - validade por lote
 */
const char *verificar_validade( int lote, int hoje );
MU_TEST(teste_validade){
	mu_assert(
		strcmp(verificar_validade(1, 20261203), "Produto na validade")==0,
		"Erro no lote valido"
	);
	mu_assert(
		strcmp(verificar_validade(2, 20261203), "Produto vencido")==0,
		"Erro no lote vencido"
	);
	mu_assert(
		strcmp(verificar_validade(9, 20261203), "lote inexistente")==0,
		"Erro no lote inexistente"
	);
}

/**
 * @brief Teste do RF0008 - relatorio de estoque
 */
const char *relatorio_estoque( int lote );
MU_TEST(teste_relatorio_estoque){
	mu_assert(
		strcmp(relatorio_estoque(1), "Lote 1: 24 unidades")==0,
		"Erro no relatorio de estoque"
	);
	mu_assert(
		strcmp(relatorio_estoque(9), "lote inexistente")==0,
		"Erro no lote inexistente"
	);
}

/**
 * @brief Função de execução dos testes
 */
MU_TEST_SUITE(teste_suite){
	MU_RUN_TEST(teste_cadastro);
	MU_RUN_TEST(teste_venda);
	MU_RUN_TEST(teste_busca);
	MU_RUN_TEST(teste_fornecedor);
	MU_RUN_TEST(teste_nota_entrada);
	MU_RUN_TEST(teste_relatorio_vendas);
	MU_RUN_TEST(teste_validade);
	MU_RUN_TEST(teste_relatorio_estoque);
}

/**
 * @brief Execução dos testes
 */
int main(){
	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}
