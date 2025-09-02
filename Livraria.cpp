#include "Livraria.h" //inclusão do arquivo que contém a definição da classe

void Livraria::setNomeLivraria(string NomeLivraria){ //método set para atribuir a variável NomeLivraria

    this -> NomeLivraria = NomeLivraria;

}

void Livraria::setCNPJLivraria(string CNPJLivraria){ //método set para atribuir a variável CNPJLivraria

    this -> CNPJLivraria = CNPJLivraria;

}

string Livraria::getCNPJLivraria(){ //método get para retornar a variável CNPJLivraria

    return CNPJLivraria;

}

string Livraria::getNomeLivraria(){ //método get para retornar a variável NomeLivraria

    return NomeLivraria;

}

Livraria::Livraria(){ //Construtor
     ifstream arquivo; // arquivo de leitura do arquivo txt do Estoque do Livro
     arquivo.open("listaEstoqueLivro.txt"); // Comando para abrir o arquivo txt do Estoque do Livro

     ifstream arquivoItemPapelaria; // arquivo de leitura
     arquivoItemPapelaria.open("listaEstoqueItemPapelaria.txt"); // Comando para abrir o arquivo txt do Estoque do Item Papelaria

    //Atributos em comum entre os produtos Livro e Item Papelaria
 	 string nome;
 	 int quantidade;
 	 float preco;
 	 int codigoDeBarras;

    //Atributos específicos do produto Livro
 	 string genero;
 	 string autor;
 	 int anoPublicacao;

 	 //Atributos específicos do produto Item Papelaria
 	 string tipoDeProduto;

 	 if(arquivo.is_open()){ // Se o arquivo de Livro estiver aberto executará os comandos abaixos
		while(!arquivo.eof()){ // enquanto não for fim de arquivo...

			getline(arquivo, nome); //Irá ler o nome do livro do arquivo

			if (arquivo.eof()) //Irá verificar se chegou ao final do arquivo de Livro do Estoque
				break;

            //Irá ler os outros atributos do livro do arquivo
			arquivo >> autor;
			arquivo >> genero;
			arquivo >> anoPublicacao;
			arquivo >> quantidade;
			arquivo >> preco;
			arquivo >> codigoDeBarras;

			Livro liaux(nome, autor, genero, anoPublicacao, quantidade, preco, codigoDeBarras); //Cria um objeto do tipo Livro com os dados lidos no arquivo

			ListaDeLivros.push_back(liaux);  //Insere o objeto livro no final da ListaDeLivros

			arquivo.ignore();
		}
		arquivo.close(); //Fecha o arquivo de Livro do Estoque
	 }
	 else{

		cout << endl;
	 }


        if(arquivoItemPapelaria.is_open()){ // Se o arquivo do Item Papelaria estiver aberto executará os comandos abaixos
            while(!arquivoItemPapelaria.eof()){ // enquanto não for fim de arquivo...

                getline(arquivoItemPapelaria, nome); //Irá ler o nome do item da papalaria do arquivo

                if (arquivoItemPapelaria.eof())  //Irá verificar se chegou ao final do arquivo de Item Papelaria Estoque
                    break;

                //Irá ler os outros atributos do item papelaria do arquivo
                arquivoItemPapelaria >> tipoDeProduto;
                arquivoItemPapelaria >> quantidade;
                arquivoItemPapelaria >> preco;
                arquivoItemPapelaria >> codigoDeBarras;

                ItemPapelaria itemaux(nome, tipoDeProduto, quantidade, preco, codigoDeBarras); //Cria um objeto do tipo ItemPapelaria com os dados lidos no arquivo ItemPapelaria

                ListaDeItemPapelaria.push_back(itemaux);  //Insere o objeto item papelaria no final da ListaDeItemPapelaria

                arquivoItemPapelaria.ignore();
            }
            arquivoItemPapelaria.close(); //Fecha o arquivo de Item Papelaria do Estoque
        }
        else{

            cout << endl;
        }

}

void Livraria::atualizarArquivoLivro(){ // Método para atualizar o arquivo de texto do Produto Livro
    int i;
    ofstream arquivo("listaEstoqueLivro.txt"); //Abertura do arquivotxt listaEstoqueLivro

    if (arquivo.is_open()) { //Se o arquivo de Livro do Estoque estiver aberto...Executará os comandos abaixo...

        for (i = 0; i < ListaDeLivros.size(); i++) { //Irá percorrer todo o arquivo ListaDeLivro

            arquivo << ListaDeLivros[i].getNome() << endl;
            arquivo << ListaDeLivros[i].getAutor() << endl;
            arquivo << ListaDeLivros[i].getGenero() << endl;
            arquivo << ListaDeLivros[i].getanoPublicacao() << endl;
            arquivo << ListaDeLivros[i].getQuantidade() << endl;
            arquivo << ListaDeLivros[i].getPreco() << endl;
            arquivo << ListaDeLivros[i].getCodigoDeBarras() << endl;
        }
        arquivo.close(); //Fecha o arquivo de Livro do Estoque
    } else {
        cout << "---------Não foi possível gravar no arquivo---------" << endl;
    }
}

void Livraria::atualizarArquivoItemPapelaria(){ //Método para atualizar o arquivo de texto do Produto Item Papelaria
    int i;
    ofstream arquivoItemPapelaria;

    arquivoItemPapelaria.open("listaEstoqueItemPapelaria.txt"); //Se o arquivo de Livro do Estoque estiver aberto...

    if (arquivoItemPapelaria.is_open()) {
        for (i = 0; i < ListaDeItemPapelaria.size(); i++) { //Irá percorrer todo o arquivo ListaDeItemPapelaria

            arquivoItemPapelaria << ListaDeItemPapelaria[i].getNome() << endl;
            arquivoItemPapelaria << ListaDeItemPapelaria[i].getTipoDeProduto() << endl;
            arquivoItemPapelaria << ListaDeItemPapelaria[i].getQuantidade() << endl;
            arquivoItemPapelaria << ListaDeItemPapelaria[i].getPreco() << endl;
            arquivoItemPapelaria << ListaDeItemPapelaria[i].getCodigoDeBarras() << endl;
        }
        arquivoItemPapelaria.close(); //Fecha o arquivo de ItemPapelaria do Estoque

    } else {
        cout << "---------Não foi possível gravar no arquivo ItemPapelaria---------" << endl;
    }
}


void Livraria::removerProduto(string nome, int escolha001) { //
    if (escolha001 == 1) { //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo

        for (vector<Livro>::iterator it = ListaDeLivros.begin(); it != ListaDeLivros.end(); ++it) { //Irá percorrer todos os elementos da ListaDeLivros
            //vector<Livro>::iterator it é o tipo do iterator que foi usado para percorrer o vector ListaDeLivros
            //it é uma variável que representa o iterador

            if (it -> getNome() == nome) { //Se o nome encontrado no vetor ListaDeLivros for igual ao nome digitado...Execute os comandos abaixo
                ListaDeLivros.erase(it); //Apaga o Livro que foi atribuido ao iterador

                cout << "---------Livro removido do estoque com sucesso---------" << endl;

                atualizarArquivoLivro(); // Atualiza o arquivo após remover o livro
                return; //E já retorna

            }
        }
        cout << "---------Livro não encontrado no estoque---------" << endl;

    } else if (escolha001 == 2) { //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo

        for (vector<ItemPapelaria>::iterator it = ListaDeItemPapelaria.begin(); it != ListaDeItemPapelaria.end(); ++it) {

            if (it->getNome() == nome) { //Se o nome encontrado no vetor ListaDeItemPapelaria for igual ao nome digitado...Execute os comandos abaixo
                ListaDeItemPapelaria.erase(it); //Apaga o Item Papelaria que foi atribuido ao iterador

                cout << "---------Item de papelaria removido do estoque com sucesso---------" << endl;

                atualizarArquivoItemPapelaria(); // Faz a atualização do arquivo após remover o item de papelaria

                return; //E já retorna
            }
        }
        cout << "---------Item de papelaria não encontrado no estoque---------" << endl;
    } else {
        cout << "---------Tipo de produto inválido. Use 1 para livro e 2 para item de papelaria---------" << endl;
    }
}

void Livraria::adicionarProduto(int escolha0){

    Livro livaux; //Objeto da classe Livro
    ItemPapelaria iteaux; //Objeto da classe ItemPapelaria

	if (escolha0 == 1){ //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo

		livaux.novoLivro(); //Chama a função para colocar as informações do Livro
		ListaDeLivros.push_back(livaux); // insere os dados na ListaDeLivros

	} else if (escolha0 == 2){ //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo

          iteaux.novoItem();  //Chama a função para colocar as informações do Item Papelaria
          ListaDeItemPapelaria.push_back(iteaux);
	}
}

bool Livraria::verificarQuantidade(string pesquisa, int opcao, int quantidade) { //Verifica a quantidade que o cliente pediu para adicionar no carrinho
    switch (opcao) {

        case 1:  //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo...

            for (int k = 0; k < ListaDeLivros.size(); k++) { //Percorre a ListaDeLivros

                if (ListaDeLivros[k].getNome() == pesquisa) { //Se o nome achado(no vetor LIstaDeLivros) for igual ao digitado...Executará os comandos abaixo...

                    if (ListaDeLivros[k].getQuantidade() >= quantidade) { //Se a quantidade achada no vetor ListaDeLivros for igual ou maior digitado...Executará os comandos abaixo...

                        return true;

                    } else {

                        return false;
                    }
                }
            }
            break;
        case 2: //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo

            for (int k = 0; k < ListaDeItemPapelaria.size(); k++) { //Percorre a ListaDeLivros

                if (ListaDeItemPapelaria[k].getNome() == pesquisa) { //Se o nome achado(no vetor ListaDeItemPapelaria) for igual ao digitado...Executará os comandos abaixo...

                    if (ListaDeItemPapelaria[k].getQuantidade() >= quantidade) { //Se a quantidade achada no vetor ListaDeItemPapelaria for igual ou maior digitado...Executará os comandos abaixo...

                        return true;

                    } else {

                        return false;
                    }
                }
            }

            break;

        default:

            cout << "---------------Opção Inválida!---------------" << endl;

            return false;
    }

    // Se o produto com esse nome não foi encontrado no estoque irá aparecer
    cout << "---------------Produto não encontrado---------------" << endl;
    return false;
}

int Livraria::pesquisarProduto(string pesquisa, int opcao){ //Método de pesquisa e exibição do produto

    int posicao_produto;

    switch(opcao)

    {

        case 1: //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo...
            for(int k = 0; k < ListaDeLivros.size(); k++) //loop passando em toda vector
            {
                if(ListaDeLivros[k].getNome() == pesquisa) //procura o produto com o mesmo nome da pesquisa
                {
                	posicao_produto = k; // salva a posicao do produto na variavel
                    ListaDeLivros[k].exibeLivro(); // exibe o produto da posicao desejada
                    //retorna a posição do produto para outras utilizades ao longo do código
                    return posicao_produto;
                }
            }

            break;

        case 2: //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo
            for(int l = 0; l < ListaDeItemPapelaria.size(); l++) //loop passando em toda vector
            {
                if(ListaDeItemPapelaria[l].getNome() == pesquisa) //procura o produto com o mesmo nome da pesquisa
                {
                	posicao_produto = l; // salva a posicao do produto na variavel
                    ListaDeItemPapelaria[l].exibeItem ();  // exibe o produto da posicao desejada
                    //retorna a posição do produto para outras utilizades ao longo do código
                    return posicao_produto;
                }
            }
            break;

        default:
            cout << "---------------Opção Inválida!---------------" << endl;
    }

    //caso um produto com esse nome não exista no estoque
    cout << "---------------Produto não encontrado---------------" << endl;
    return -1;

}

void Livraria::atualizarQuantidadeRemoverProduto(string pesquisa, int opcao, int quantidade) { //Método para atualizar a quantidade na aba de retirar o produto do carrinho
    switch (opcao) {
        case 1:  //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo
            for (int k = 0; k < ListaDeLivros.size(); k++) { //Percorre todo a ListaDeLivros

                if (ListaDeLivros[k].getNome() == pesquisa) {

                    if (ListaDeLivros[k].getQuantidade() >= quantidade) {

                        ListaDeLivros[k].setQuantidade(ListaDeLivros[k].getQuantidade() + quantidade);

                        cout << endl << "--> Quantidade do livro no estoque atualizada: " << ListaDeLivros[k].getQuantidade() << endl;

                        atualizarArquivoLivro();

                        return;
                    } else {

                        cout << "Quantidade insuficiente no carrinho." << endl;
                        return;
                    }
                }
            }
            break;

        case 2:  //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo

            for (int k = 0; k < ListaDeItemPapelaria.size(); k++) { //Percorre todo a ListaDeItemPapelaria

                if (ListaDeItemPapelaria[k].getNome() == pesquisa) {

                    if (ListaDeItemPapelaria[k].getQuantidade() >= quantidade) {

                        ListaDeItemPapelaria[k].setQuantidade(ListaDeItemPapelaria[k].getQuantidade() + quantidade);

                        cout << endl << "--> Quantidade do item no estoque atualizada: " << ListaDeItemPapelaria[k].getQuantidade() << endl;

                        atualizarArquivoItemPapelaria();

                        return;

                    } else {

                        cout << "Quantidade insuficiente no estoque." << endl;

                        return;
                    }
                }
            }
            break;
        default:
            cout << "-------------Opção Inválida!-------------" << endl;
            return;
    }

    cout << "---------------Produto não encontrado---------------" << endl;
}


void Livraria::atualizarQuantidade(string pesquisa, int opcao, int quantidade) { //Método para atualizar a quantidade do carrinho na aba de adicionar no carrinho
    switch (opcao) {
        case 1:  //Se o usuário escolheu 1(Opção para Livro)... Realize os comandos abaixo
            for (int k = 0; k < ListaDeLivros.size(); k++) {

                if (ListaDeLivros[k].getNome() == pesquisa) {

                    if (ListaDeLivros[k].getQuantidade() >= quantidade) {

                        ListaDeLivros[k].setQuantidade(ListaDeLivros[k].getQuantidade() - quantidade);

                        cout << endl << "--> Quantidade do livro no estoque atualizada: " << ListaDeLivros[k].getQuantidade() << endl;

                        atualizarArquivoLivro();
                        return;
                    } else {

                        cout << "Quantidade insuficiente no estoque." << endl;
                        return;
                    }
                }
            }
            break;
        case 2:  //Se o usuário escolheu 2(Opção para Item Papelaria)... Realize os comandos abaixo
            for (int k = 0; k < ListaDeItemPapelaria.size(); k++) {

                if (ListaDeItemPapelaria[k].getNome() == pesquisa) {

                    if (ListaDeItemPapelaria[k].getQuantidade() >= quantidade) {

                        ListaDeItemPapelaria[k].setQuantidade(ListaDeItemPapelaria[k].getQuantidade() - quantidade);

                        cout << endl << "--> Quantidade do item no estoque atualizada: " << ListaDeItemPapelaria[k].getQuantidade() << endl;

                        atualizarArquivoItemPapelaria();

                        return;

                    } else {

                        cout << "Quantidade insuficiente no estoque." << endl;
                        return;
                    }
                }
            }
            break;
        default:

            cout << "-------------Opção Inválida!-------------" << endl;
            return;
    }

    cout << "---------------Produto não encontrado---------------" << endl;
}

Livraria::~Livraria(){ //Destrutor

    ofstream arquivo; //arquivo de escrita
	arquivo.open("listaEstoqueLivro.txt"); // Irá que abre o arquivo Livro

	if (arquivo.is_open()){ //Se o arquivo estiver aberto...
		for (unsigned i = 0; i < ListaDeLivros.size(); i++){

			arquivo << ListaDeLivros[i].getNome() << endl;
			arquivo << ListaDeLivros[i].getAutor() << endl;
			arquivo << ListaDeLivros[i].getGenero() << endl;
			arquivo << ListaDeLivros[i].getanoPublicacao() << endl;
			arquivo << ListaDeLivros[i].getQuantidade() << endl;
			arquivo << ListaDeLivros[i].getPreco() << endl;
			arquivo << ListaDeLivros[i].getCodigoDeBarras() << endl;
		}
		arquivo.close(); //Fecha arquivo

	}else{

		cout << "---------Não foi possível gravar o arquivo---------" << endl;
	}

	ofstream arquivoItemPapelaria; //arquivo de escrita
	arquivoItemPapelaria.open("listaEstoqueItemPapelaria.txt"); // abre arquivo

	if (arquivoItemPapelaria.is_open()){
		for (unsigned i = 0; i < ListaDeItemPapelaria.size(); i++){
			arquivoItemPapelaria << ListaDeItemPapelaria[i].getNome() << endl;
			arquivoItemPapelaria << ListaDeItemPapelaria[i].getTipoDeProduto() << endl;
			arquivoItemPapelaria << ListaDeItemPapelaria[i].getQuantidade() << endl;
			arquivoItemPapelaria << ListaDeItemPapelaria[i].getPreco() << endl;
			arquivoItemPapelaria << ListaDeItemPapelaria[i].getCodigoDeBarras() << endl;
		}
		arquivoItemPapelaria.close(); //fecha arquivo
	}else{
		cout << "---------Não foi possível gravar o arquivo---------" << endl;
	}

}

Livro Livraria::getlivro(int posicao){

	return ListaDeLivros[posicao];
}

ItemPapelaria Livraria::getitem(int posicao){

	return ListaDeItemPapelaria[posicao];
}
