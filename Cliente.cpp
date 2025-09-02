#include "Cliente.h" //inclusão do arquivo que contém a definição da classe 

Cliente::Cliente(string cpfCliente, string nomeCliente, int formaDePagamento, int numeroParcelas){ // construtor inicializa os métods da classe cliente

    setCpfCliente(cpfCliente);
    setNomeCliente(nomeCliente);
	setFormaDePagamento(formaDePagamento);
	setNumeroParcelas(numeroParcelas);
}

Cliente::~Cliente(){} //Destrutur 

void Cliente::setCpfCliente(string cpfCliente ){ //Definição de CPF cliente.

    this -> cpfCliente = cpfCliente;

}

void Cliente::setNomeCliente(string nomeCliente){ //Definição do nome cliente.

    this -> nomeCliente = nomeCliente ;

}

string Cliente::getCpfCliente(){ //Retorna o CPF do cliente.

  return cpfCliente;

}

string Cliente::getNomeCliente(){ //Retorna o nome do cliente.

  return nomeCliente;

}

void Cliente::setFormaDePagamento(int FormaDePagamento){ //Define a forma de pagamento do cliente.

	this -> FormaDePagamento = FormaDePagamento ;
}

int Cliente::getFormaDePagamento(){

	return FormaDePagamento;
}

void Cliente::adicionarLivro(Livro livro){ //Adiciona um livro ao carrinho do cliente.

    carrinhoLivros.push_back(livro);
}

void Cliente::adicionarItem(ItemPapelaria item){ //Adiciona um item ao carrinho do cliente.

    carrinhoItens.push_back(item);
}

bool Cliente::removerProduto(string nome, int opcao, int quantidade) { //remove um produto do carrinho do cliente.
    int posicao_produto = -1;  //Inicializa a posição como inválida

    switch (opcao) {
        case 1:
            for (int a = 0; a < carrinhoLivros.size(); a++) {

                if (carrinhoLivros[a].getNome() == nome) {

                    posicao_produto = a;
                    if (quantidade == carrinhoLivros[a].getQuantidade()) {

                        // Se a quantidade digitada for igual à quantidade total de livros no carrinh removerá todo o produto
                        carrinhoLivros.erase(carrinhoLivros.begin() + a);
                    } else {
                        // Caso contrário, apenas diminui a quantidade no carrinho
                        carrinhoLivros[a].setQuantidade(carrinhoLivros[a].getQuantidade() - quantidade);
                    }
                    break;  // Encontrou o livro, não precisa continuar o loop
                }
            }
            break;

        case 2: //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo
            for (int b = 0; b < carrinhoItens.size(); b++) {
                if (carrinhoItens[b].getNome() == nome) {
                    posicao_produto = b;//A variável posicao_produto é atualizada com o índice do elemento encontrado.
                    
                    if (quantidade == carrinhoItens[b].getQuantidade()) {
                        // Se a quantidade a ser removida é igual à quantidade total, remove o produto
                        carrinhoItens.erase(carrinhoItens.begin() + b);
                    } else {
                        // Caso contrário, apenas diminui a quantidade
                        carrinhoItens[b].setQuantidade(carrinhoItens[b].getQuantidade() - quantidade);
                    }
                    break;  // Encontrou o item, não precisa continuar o loop
                }
            }
            break;

        default:
            cout << endl << endl;
            cout << "-------Opção Inválida-------" << endl;
            cout << endl << endl;
    }

    return posicao_produto != -1;  // Retorna verdadeiro se o produto foi encontrado e removido
}

float Cliente::valorTotal(){ //retorna o valor total do carrinho do cliente.

//Criação de variáveis para armazenar os valores totais dos livros e dos itens da papelaria
	float valor_aux2 = 0.0; 
	float valor_aux3 = 0.0;
	
// loop usado para percorrer o vetor de livros 
	for(int i = 0; i < carrinhoLivros.size(); i++)
    {
    	valor_aux2 += carrinhoLivros[i].getPreco() * carrinhoLivros[i].getQuantidade();
    }

  	for(int j = 0; j < carrinhoItens.size(); j++)
    {
    	valor_aux3 += carrinhoItens[j].getPreco() * carrinhoItens[j].getQuantidade();

    }


	return valor_aux2 + valor_aux3; // retorna a soma do valor total dos livros e o valor total dos itens
}

void Cliente::exibirCarrinho(){ //exibe o conteúdo do carrinho do cliente.

    int i, j;

    cout << endl << endl << "Produtos do seu carrinho de compras: " << endl << endl;

        for(i = 0; i < carrinhoLivros.size(); i++){

            cout << "- Item Livraria: " << carrinhoLivros[i].getNome() << endl;
            cout << "- Nome do autor: " << carrinhoLivros[i].getAutor() << endl;
            cout << "- Quantidade no carrinho: " << carrinhoLivros[i].getQuantidade() << endl;
            cout << "- Valor: R$" << carrinhoLivros[i].getPreco() << endl << endl;

        }

        for(j = 0; j < carrinhoItens.size(); j++){

            cout << "- Item de Papelaria:" << carrinhoItens[j].getNome() << endl;
            cout << "- Quantidade no carrinho: " << carrinhoItens[j].getQuantidade() << endl;
            cout << "- Valor: R$" << carrinhoItens[j].getPreco() << endl << endl;

        }
}

void Cliente::setNumeroParcelas(int numeroParcelas) { //define o número de parcelas do pagamento do cliente.

    this -> numeroParcelas = numeroParcelas;
}

int Cliente::getNumeroParcelas() {//Retorna o número de parcelas

    return numeroParcelas;
}


