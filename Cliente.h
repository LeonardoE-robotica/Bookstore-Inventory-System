#ifndef CLIENTE_H
#define CLIENTE_H

class Cliente { //Criação da classe Cliente 
private:
    vector <Livro> carrinhoLivros; //Criação de um vetor para armazenar os livros no carrinho do cliente
    vector <ItemPapelaria> carrinhoItens; //Criação de um vetor para armazenar os itens da Papelaria no carrinho do cliente
    string nomeCliente;
    string cpfCliente;
    int FormaDePagamento;
    int numeroParcelas;

public:

    Cliente (string = "", string = "", int = 0, int = 0); //Cosntrutor da classe cliente 
    ~Cliente(); //Destrutor da classe cliente 
    
//métodos set para atribuir a variável
    void setNomeCliente (string);
    void setCpfCliente (string);
    void setFormaDePagamento(int); 
	void setNumeroParcelas(int);
	
	
//métodos get para retornar a variável
    string getNomeCliente();
    string getCpfCliente();
	int getFormaDePagamento();
	int getNumeroParcelas();

//Outros métodos 
    void adicionarLivro(Livro); //Método para adicionar um livro ao carrinho do cliente 
    void adicionarItem(ItemPapelaria); //Método para adicionar um Item da papelaria ao carrinho do cliente 
    bool removerProduto(string, int, int); //Método que remove um produto do carrinho do cliente
    float valorTotal(); //Método que retorna o valor total do carrinho do cliente
    void exibirCarrinho(); //Método que exibe o conteúdo do carrinho do cliente.

};

#endif 
