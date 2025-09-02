#include "Produto.h" //inclusão do arquivo que contém a definição da classe

Produto::Produto(string nome, float preco, long int codigoDeBarras, int quantidade){ //construtor inicializa os métodos da classe 
    setNome(nome);
	setPreco(preco);
	setCodigoDeBarras(codigoDeBarras);
	setQuantidade(quantidade);
}

Produto::~Produto(){} // Destrutor da classe

void Produto::setNome(string nome){ //método define o nome do produto.

    this -> nome = nome;

}

string Produto::getNome(){ //método retorna o nome do produto.

    return nome;

}

void Produto::setPreco(float preco){ //método define o preço do produto.

    this -> preco = preco;
}

float Produto::getPreco(){ //método retorna o preço do produto.

    return preco;
}

void Produto::setCodigoDeBarras(long int codigoDeBarras){ //método define o código de barras do produto.

    this -> codigoDeBarras = codigoDeBarras;
}

long int Produto::getCodigoDeBarras(){ //método retorna o código de barras do produto.

    return codigoDeBarras;
}

void Produto::setQuantidade(int quantidade){ //método define a quantidade do produto em estoque.

    this -> quantidade = quantidade;
}

int Produto::getQuantidade(){ //método retorna a quantidade do produto em estoque.

    return quantidade;
}
