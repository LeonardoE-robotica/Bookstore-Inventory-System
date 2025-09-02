#include "Funcionario.h" //inclus�o do arquivo que cont�m a defini��o da classe

Funcionario::Funcionario(string NomeFuncionario, string CPFFuncionario){ //construtor inicializa os m�todos da classe Funcionario

    setNomeFuncionario(NomeFuncionario);
	setCPFFuncionario(CPFFuncionario);

}

Funcionario::~Funcionario(){} //Destrutor da classe 

void Funcionario::setNomeFuncionario(string NomeFuncionario){ //define o nome do funcion�rio.

    this -> NomeFuncionario = NomeFuncionario;

}

string Funcionario::getNomeFuncionario(){//retorna o nome do funcion�rio.

    return NomeFuncionario;

}

void Funcionario::setCPFFuncionario(string CPFFuncionario){ //define o CPF do funcion�rio.

    this -> CPFFuncionario = CPFFuncionario;

}

string Funcionario::getCPFFuncionario(){ //retorna o CPF do funcion�rio. 

    return CPFFuncionario;

}


