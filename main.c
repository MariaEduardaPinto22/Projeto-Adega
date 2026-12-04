/**
 * @file main.c
 * @brief Implementacao de um sistema simples de loja
 * @details Este arquivo contém funções básicas dos requisitos RF0001 a RF0008
 * @date 2026
 * @version 0.0.1
 */
#include <stdio.h>
#include <string.h>
/**
 * @brief Esta função valida o cadastro de um produto (RF0001)
 * @param cod Código de barras com 13 dígitos
 * @param custo Custo do produto
 * @param preco Preço de venda do produto
 * @return int 1 se o produto pode ser cadastrado, 0 caso contrário
 */
int cadastrar_produto( char cod[], float custo, float preco ){
	return strlen(cod)==13 && custo>0 && preco>0;
}

/**
 * @brief Esta função calcula o total de uma venda com dois produtos (RF0002)
 * @param qtd1 Quantidade do primeiro produto
 * @param preco1 Preço do primeiro produto
 * @param qtd2 Quantidade do segundo produto
 * @param preco2 Preço do segundo produto
 * @return float O valor total da venda
 */
float total_venda( int qtd1, float preco1, int qtd2, float preco2 ){
	return qtd1*preco1 + qtd2*preco2;
}

/**
 * @brief Esta função informa onde o produto está disponível (RF0003)
 * @param loja Quantidade na loja
 * @param estoque Quantidade no estoque
 * @return const char* O local do produto ou "Produto indisponível"
 */
const char *local_produto( int loja, int estoque ){
	if( loja>0 && estoque>0 )
		return "Loja e estoque";
	if( loja>0 )
		return "Loja";
	if( estoque>0 )
		return "Estoque";
	return "Produto indisponível";
}

/**
 * @brief Esta função cadastra um fornecedor (RF0004)
 * @param cnpj CNPJ a ser cadastrado
 * @param cnpj_existente CNPJ que já está cadastrado
 * @return const char* "Cadastrado" ou "CNPJ já cadastrado."
 */
const char *cadastrar_fornecedor( char cnpj[], char cnpj_existente[] ){
	if( strcmp(cnpj, cnpj_existente)==0 )
		return "CNPJ já cadastrado.";
	return "Cadastrado";
}

/**
 * @brief Esta função atualiza o estoque com uma nota de entrada (RF0005)
 * @param estoque Quantidade atual no estoque
 * @param qtd_nota Quantidade informada na nota
 * @return int A nova quantidade no estoque
 */
int entrada_nota( int estoque, int qtd_nota ){
	return estoque+qtd_nota;
}

/**
 * @brief Esta função valida o período do relatório de vendas (RF0006)
 * @param inicio Data inicial no formato AAAAMMDD
 * @param fim Data final no formato AAAAMMDD
 * @return const char* "Relatório gerado" ou "Período inválido"
 */
const char *relatorio_vendas( int inicio, int fim ){
	if( inicio>fim )
		return "Período inválido";
	return "Relatório gerado";
}

/**
 * @brief Esta função verifica a validade de um lote (RF0007)
 * @param lote Número do lote (existem os lotes 1 e 2)
 * @param hoje Data atual no formato AAAAMMDD
 * @return const char* A situação do lote ou "lote inexistente"
 */
const char *verificar_validade( int lote, int hoje ){
	int validade;
	if( lote==1 )
		validade = 20270630;
	else if( lote==2 )
		validade = 20261130;
	else
		return "lote inexistente";

	if( hoje>validade )
		return "Produto vencido";
	return "Produto na validade";
}

/**
 * @brief Esta função gera o relatório de estoque de um lote (RF0008)
 * @param lote Número do lote (existem os lotes 1 e 2)
 * @return const char* O estoque do lote ou "lote inexistente"
 */
const char *relatorio_estoque( int lote ){
	if( lote==1 )
		return "Lote 1: 24 unidades";
	if( lote==2 )
		return "Lote 2: 12 unidades";
	return "lote inexistente";
}

