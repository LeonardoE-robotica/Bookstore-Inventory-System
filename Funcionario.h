#ifndef FUNCIONARIO_H
#define FUNCIONARIO_H


class Funcionario { //Cria��o da classe Funcionario
private:
    string NomeFuncionario;
    string CPFFuncionario;

public:
    Funcionario(string = "", string = ""); //Construtor da classe Funcionario
    ~Funcionario();//Destrutor da classe funcionario 

//m�todos set para atribuir a vari�vel
    void setNomeFuncionario(string);
    string getNomeFuncionario();

//m�todos get para retornar a vari�vel
    void setCPFFuncionario(string);
    string getCPFFuncionario();

};

#endif
