#include "Livro.h" //inclusão do arquivo que contém a definição da classe

//construtor inicializa os métodos da classe
Livro::Livro(string nome, string autor, string genero, int anoPublicacao, int quantidade, float preco, long int codigoDeBarras) : Produto(nome, preco, codigoDeBarras, quantidade) {
    setNome(nome);
    setAutor(autor);
    setGenero(genero);
    setanoPublicacao(anoPublicacao);
    setQuantidade(quantidade);
	setPreco(preco);
	setCodigoDeBarras(codigoDeBarras);
}

Livro::~Livro() {  // Destrutor da classe
}
void Livro::setGenero(string genero) { //método define o gênero do livro.

    this-> genero = genero;
}
void Livro::setAutor(string autor) { //método define o autor do livro.

    this-> autor = autor;
}
string Livro::getGenero() { //método retorna o autor do livro.

    return genero;
}
string Livro::getAutor() { //método retorna o autor do livro.

    return autor;
}

void Livro::setanoPublicacao(int anoPublicacao){ //método define o ano de publicação do livro.

    this -> anoPublicacao = anoPublicacao;

}

int Livro::getanoPublicacao(){ //método retorna o ano de publicação do livro.

    return anoPublicacao;

}

void Livro::novoLivro() { //Criação de um novo livro

    cout << endl << "Especificacoes dos Livros: " << endl;

	cout << endl << "Digite o titulo do livro: ";
	fflush(stdin);
	getline(cin, nome);

	cout << endl << "Digite o autor do livro: ";
	fflush(stdin);
	getline(cin, autor);

    cout << endl << "Digite o genero do livro: ";
	fflush(stdin);
	getline(cin, genero);

	cout << endl << "Digite o ano de publicação do livro: ";
	cin >> anoPublicacao;

	cout << endl << "Digite a quantidade desejada para adicionar no estoque: ";
	cin >> quantidade;

	cout << endl << "Digite o preco do livro: ";
	cin >> preco;

	cout << endl << "Digite o codigo de barras do livro: ";
	cin >> codigoDeBarras;

}

void Livro::exibeLivro() { //método exibe as informações do livro.

    cout << endl << "Especificacoes dos Livros: " << endl;

	cout << "Nome do livro: " << nome << endl;

	cout << "Autor: " << autor << endl;

    cout << "Genero: " << genero << endl;

    cout << "Ano de Publicacao: " << anoPublicacao << endl;

	cout << "Quantidade em estoque: " << quantidade << endl;

    cout << "Valor por unidade: R$" << preco << endl;

    cout << "Codigo de Barras: " << codigoDeBarras << endl;

}
