#ifndef LIVRO_H
#define LIVRO_H

class Livro : public Produto{ //Criaçao da classe Livro. A classe Livro herda da classe Produto.
private:
    string genero;
    string autor;
    int anoPublicacao;

public:

    Livro(string = "", string = "", string  = "", int = 0, int = 0, float = 0.0, long int = 0); //Construtor inicializa os métodos da classe
    ~Livro(); // Destrutor da classe

//métodos set para atribuir a variável
    void setGenero(string);
    void setAutor(string);
    void setanoPublicacao(int);
    
//métodos get para returnar a variável
    string getGenero();
    string getAutor();
    int getanoPublicacao();

    void novoLivro(); //método cria um novo livro.
    void exibeLivro(); //método exibe as informações do livro.

};

#endif
