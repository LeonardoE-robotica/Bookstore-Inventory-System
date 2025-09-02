#ifndef LIVRARIA_H
#define LIVRARIA_H

class Livraria {
private:
    vector<Livro> ListaDeLivros;
    vector<ItemPapelaria> ListaDeItemPapelaria;

    string NomeLivraria;
    string CNPJLivraria;
public:
    Livraria();
    ~Livraria();

    //métodos set para atribuir a variável
    void setNomeLivraria(string);
    void setCNPJLivraria(string);

    //métodos get para retornar a variável
    string getNomeLivraria();
    string getCNPJLivraria();

    //Outros métodos
    void adicionarProduto(int); //método para adicionar produto no Estoque
    int pesquisarProduto(string, int); //Método de pesquisa e exibição do produto
    void removerProduto(string, int); //método para remover produto do Estoque
    bool verificarQuantidade(string, int, int); //Verifica a quantidade que o cliente pediu para adicionar no carrinho
    void atualizarArquivoLivro(); //Método para atualizar o arquivo de texto do Produto Livro
    void atualizarArquivoItemPapelaria(); //Método para atualizar o arquivo de texto do Produto Item Papelaria
    void atualizarQuantidade(string, int, int); //Método para atualizar a quantidade do carrinho na aba de adicionar no carrinho
    void atualizarQuantidadeRemoverProduto(string, int, int); //Método para atualizar a quantidade na aba de retirar o produto do carrinho
    Livro getlivro(int);
    ItemPapelaria getitem(int);


};

#endif // LIVRARIA_H
