#ifndef PRODUTO_H
#define PRODUTO_H

class Produto { //Criação da classe Produto
protected:
    string nome;
    float preco;
    long int codigoDeBarras;
    int quantidade;
public:
    Produto(string = "", float = 0.0, long int = 0.0, int = 0); //Cosntrutor da classe Produto
    ~Produto();//Destrutor da classe cliente 

//m�todos set para atribuir a vari�vel
    void setNome(string);
    void setCodigoDeBarras(long int);
    void setQuantidade(int);
    void setPreco(float);

//m�todos get para returnar a vari�vel
    float getPreco();
    string getNome();
    long int getCodigoDeBarras();
    int getQuantidade();
};

#endif 
