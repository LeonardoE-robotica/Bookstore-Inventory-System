#include "ItemPapelaria.h"

ItemPapelaria::ItemPapelaria(string nome, string tipoDeProduto, float preco, long int codigoDeBarras, int quantidade ) : 
Produto(nome, preco, codigoDeBarras, quantidade){ //construtor da classe ItemPapelaria com heranca da classe Produto 

	setNome(nome);
	setTipoDeProduto(tipoDeProduto);
	setPreco(preco);
	setCodigoDeBarras(codigoDeBarras);
	setQuantidade(quantidade);

}

ItemPapelaria::~ItemPapelaria(){ //destrutor da classe ItemPapelaria

}

void ItemPapelaria::setTipoDeProduto(string tipoDeProduto){ //métodos set para atribuir o tipo de produto

	this -> tipoDeProduto = tipoDeProduto;
}

string ItemPapelaria::getTipoDeProduto(){ //métodos get para returnar a o tipo de produto

	return tipoDeProduto;
}


void ItemPapelaria::novoItem(){ //metodo para criar um item pedindo ao usuario as informacoes

    cout << endl << "Especificações dos Itens da Papelaria: " << endl;
	cout << endl << "Insira o nome do item: ";
	fflush(stdin);
    getline(cin, nome);

    cout << endl << "Insira o tipo do item: ";
    fflush(stdin);
    getline(cin, tipoDeProduto);

    cout << endl << "Insira a quantidade que deseja adicionar no estoque: ";
    cin >> quantidade;

    cout << endl << "Insira o preço por unidade: R$ ";
    cin >> preco;

    cout << endl << "Insira o código do item: ";
    cin >> codigoDeBarras;
}

void ItemPapelaria::exibeItem(){ //metodo para mostrar o item e as informacoes

    cout << endl << "Especificações dos Itens da Papelaria: " << endl;

	cout << "Nome do produto: " << nome << endl;

	cout << "Tipo do item: " << tipoDeProduto << endl;

	cout << "Quantidade em estoque: " << quantidade << endl;

	cout << "Valor por unidade: R$" << preco << endl;

	cout << "Código de barras: " << codigoDeBarras << endl;
}
