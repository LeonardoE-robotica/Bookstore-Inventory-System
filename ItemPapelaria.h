#ifndef ITEMPAPELARIA_H
#define ITEMPAPELARIA_H

class ItemPapelaria : public Produto{ //criacao da classe por herenca da classe Produto
private:
    string tipoDeProduto; 

public:
    ItemPapelaria(string = "", string = "", float = 0.0, long int = 0, int = 0); // contrutor com uso das variaveis da classe Produto por heranca
    ~ItemPapelaria(); //destrutor 

    void setTipoDeProduto(string); //métodos set para atribuir o tipo de produto
    string getTipoDeProduto(); //métodos get para returnar a o tipo de produto

    void novoItem(); //metodo pra criacao de novo item
    void exibeItem(); //metodo para exibir o item ao usuario 
};

#endif // ITEMPAPELARIA_H
