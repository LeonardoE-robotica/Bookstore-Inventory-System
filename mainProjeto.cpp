/*
Discente: Artur Gustavo da Silva, Daniel Loula Souza Dourado e Leonardo Vieira Albuquerque
Período: 23.1 - Curso: Eng. El�trica
Disciplina: T�cnicas de Programacao - Professor: Marcus Salerno de Aquino - Orientador Elmer Farias
Turma: 01 - Projeto final
Grupo: 10

O c�digo representa um sistema de gerenciamento para uma livraria denominada "PLAYBOOK"
dividido em classes como Produto, Livro, ItemPapelaria, Funcion�rio, Cliente e Livraria.
O fluxo principal inicia com uma escolha entre acesso como funcion�rio,
cliente ou sair. Para o funcion�rio, � solicitada uma senha e s�o oferecidas opera��es relacionadas
� gest�o de estoque. Para o cliente, h� op��es como adicionar/remover produtos do carrinho,
observar o valor total e finalizar o pedido. O sistema permite ao cliente escolher a
forma de pagamento (cart�o de cr�dito ou Pix) e o n�mero de parcelas. No final,
um comprovante de compra � exibido. H� refer�ncias a arquivos.
*/

# include <iostream>
# include <locale>
# include <string>
# include <iomanip>
# include <vector>
# include <cstdlib>
# include <fstream>
#include <cstdlib>

using namespace std;

#include "Produto.cpp"
#include "Livro.cpp"
#include "ItemPapelaria.cpp"
#include "Funcionario.cpp"
#include "Cliente.cpp"
#include "Livraria.cpp"

int main (){
	system ("color f0"); //m�todo para mudar a exibi��o do programa

    setlocale(LC_ALL,"Portuguese"); //Necess�rio para permitir o uso de caracteres especiais

    //Chamando as classes e criando os seus objetos
    Produto produto;
    Livro livro;
    ItemPapelaria itempapelaria;
    Funcionario funcionario;
    Cliente cliente;
    Livraria livraria;
    int escolha0, escolha001, escolha, escolha1, escolha2, escolha3, escolha4, escolha5, quantidade;
    string senha, nome, nomeCliente,nome1, NomeFuncionario,CPFfuncionario, cpfCliente;
    vector <Livro> ListaDeLivros;
    bool QuantCerta;

									//******senha = tp123*******

	cout << endl << "	 Ola, seja muito bem vindo " << endl << endl;

    livraria.setNomeLivraria(" Livraria PlayBook"); //atribuindo o nome da loja, uma vez que o usu�rio n�o pode escolher o nome da loja onde est� comprando
    livraria.setCNPJLivraria("53.843.523/0001-85");

    cout << livraria.getNomeLivraria() << ", "; //apresentando o nome da loja
    cout << "CNPJ: " << livraria.getCNPJLivraria() << "." << endl << endl; //apresentando o CNPJ da loja


    do{
        cout << endl << " ---------------PAGINA INICIAL--------------" << endl;
        cout << endl << "1 - Para funcionario." << endl;
        cout << "2 - Para cliente." << endl;
        cout << "3 - Para Sair." << endl;
        cout << "Digite o que voce deseja: ";
        cin >> escolha;

        switch(escolha){
            case 1:{
            		system("cls"); //Respons�vel por limpar o sistema utilizado anteriormente
                    cout << endl << endl << "Digite a senha para acessar a aba de funcionarios: ";
                    cin >> senha;

                    if (senha == "tp123"){

  						cout << endl << "Por favor, informe os dados do funcionario:" << endl;
                    	cout <<endl << "Digite o nome do funcionario: ";
        				fflush(stdin);
        				getline(cin, NomeFuncionario);

        				cout << "Digite o CPF do funcionario: ";
        	   	   	    fflush(stdin);
       	   	   	   	    getline(cin, CPFfuncionario);

        				funcionario.setNomeFuncionario(NomeFuncionario); //recebe o parametro e atribui ao (NomeFuncionario)
        				funcionario.setCPFFuncionario(CPFfuncionario); //recebe o parametro e atribui ao (CPFfuncionario)
        				system("cls");
        				}
                do{


                    if (senha == "tp123"){
                    	cout << endl << endl << " --------------- Senha Correta!---------------" << endl;
						system("pause");
						system("cls");
                    	cout << endl << " ---------------ABA FUNCIONARIO---------------" << endl;
                    	cout << endl << "Ola, " << funcionario.getNomeFuncionario() << endl;
                    	cout << endl << "1 - Para Adicionar/Repor produtos do estoque: ";
                    	cout << endl << "2 - Para Retirar produtos do estoque: ";
                    	cout << endl << "3 - Para sair.";
                    	cout << endl << "Digite o que voce deseja: ";
                    	cin >> escolha1;
                    	system("cls");
                    } else{

                        cout << endl << "---------------Senha invalida!---------------" << endl;

                        break;
                      }
                    switch (escolha1){
                        case 1:{
                            do {
								cout << endl << " ---------------ABA FUNCIONARIO---------------" << endl;
                                cout << endl << "1 - Para adicionar livro no estoque: " << endl;
                                cout << "2 - Para adicionar um item da papelaria no estoque: " << endl;
                                cout << "3 - Para sair..." << endl;
                                cout << "Digite o que voce deseja: ";
                                cin >> escolha0;
								system("cls");

                                switch(escolha0){
                                    case 1:{
                                        livraria.adicionarProduto(escolha0);
										system("cls");
										cout << endl << "---------Novo livro adicionado com sucesso!---------" << endl;
          								system("pause");
                                        system("cls");
                                        break;
                                    }
                                    case 2: {
                                        livraria.adicionarProduto(escolha0);
                                        system("cls");
          								cout << endl << "---------Novo Item adicionado com sucesso!---------" << endl;
          								system("pause");
                                        system("cls");
                                        break;
                                    }
                                    case 3:{
                                        cout << endl << endl << "Fechando sistema de adicionar produto." << endl <<endl; //Para fechar o sistema
                                        break;

                                        default:

                                        cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                                        break;
                                    } //chaves do case 3
                                } //chaves do switch
                            }while (escolha0 != 3); //chaves do "do"
                        }
                        case 2:{
                        	system("cls");
                            do{
                            	cout << "---------------ABA DE RETIRAR PRODUTO DO ESTOQUE---------------" << endl;
                                cout << endl << "1 - Para retirar um livro no estoque: " << endl;
                                cout << "2 - Para retirar um item da papelaria no estoque: " << endl;
                                cout << "3 - Para sair..." << endl;
                                cout << "Digite o que voce deseja: ";
                                cin >> escolha001;
								system("cls");
                                switch(escolha001){
                                    case 1:{
                                        cout << "Digite o nome do livro: ";
                                        fflush(stdin);
                                        getline (cin, nome);

                                        livraria.removerProduto(nome, escolha001);
                                        break;
                                    }
                                    case 2:{
                                        cout << "Digite o nome do item: ";
                                        fflush(stdin);
                                        getline (cin, nome);

                                        livraria.removerProduto(nome, escolha001);
                                        break;
                                    }
                                    case 3:{
                                        cout << endl << endl << "Fechando sistema de remover produto no estoque." << endl <<endl; //Para fechar o sistema
                                        break;

                                        default:

                                        cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                                        break;
                                    }
                                }
                            }while (escolha001 != 3);
                        }
                        case 3:{

                            cout << endl << endl << "Fechando sistema geral do funcionario." <<endl; //Para fechar o sistema
                            break;

                            default:

                            cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                            break;
                        } //chaves do case 3

                    } //chaves do switch
                }while(escolha1 != 3);

                break;

            }
            case 2:{
            	system("cls");
					cout << endl << "Por favor cliente, informe os seus dados:" << endl;
                    cout << endl << "Digite o seu nome: ";
                    fflush(stdin);
                    getline(cin, nomeCliente);

                    cout << "Digite seu CPF: ";
                    fflush(stdin);
                    getline (cin, cpfCliente);

    				cliente.setNomeCliente(nomeCliente);
    				cliente.setCpfCliente(cpfCliente);

                do{

                    cout << endl << "---------------ABA CLIENTE---------------" << endl;
                    cout << endl << "1 - Para Adicionar produtos no carrinho: ";
                    cout << endl << "2 - Para Retirar produtos no carrinho: ";
                    cout << endl << "3 - Para observar valor total dos produtos no carrinho: ";
                    cout << endl << "4 - Para observar produtos do carrinho: ";
                    cout << endl << "5 - Para finalizar o pedido: ";
                    cout << endl << "6 - Para Sair...";
                    cout << endl << "Digite o que voce deseja: ";
                    cin >> escolha2;

                    switch(escolha2){
                        case 1:{
						system("cls");
                        	int posicao_livro;

                            do{
                                cout << endl << "---------------ABA DE ADICIONAR PRODUTO DO CARRINHO---------------" << endl << endl;
                                cout << endl << "1 - Para adicionar livro no carrinho: " << endl;
                                cout << "2 - Para adicionar um item da papelaria no carrinho: " << endl;
                                cout << "3 - Para sair..." << endl;
                                cout << "Digite o que voce deseja: ";
                                cin >> escolha3;
  								system("cls");
  								if(escolha3 ==3){
  									cout << endl << endl << "Fechando sistema de adicionar produto no carrinho." << endl <<endl;
									  break;
								  }

                                switch(escolha3){
                                    case 1:{
                                        cout << endl << endl;
                                        cout << "-> Agora insira o nome do livro que voce deseja adicionar ao carrinho:";
                                        fflush(stdin);
                                        getline(cin, nome1);

                                        cout << endl << endl;
                                        cout << "-> Insira a quantidade que deseja adicionar: ";
                                        cin >> quantidade;

                                        bool QuantCerta = livraria.verificarQuantidade(nome1, escolha3, quantidade);

                                        if (QuantCerta){
                                        //cria��o de uma vari�vel que nela ser� armazenado a posi��o do objeto escolhido
                                        //utiliza o m�todo de pesquisa para encontrar a posi��o do produto que deseja adicionar
                                        int posicao_livro = livraria.pesquisarProduto(nome1, escolha3);

                                        //cria��o de uma v�ri�vel que nela ser� armazenado o objeto escolhido
                                        Livro livro = livraria.getlivro(posicao_livro);

                                        //salvando no carrinho a quantidade escolhida pelo cliente
                                        livro.setQuantidade(quantidade);

                                        //adicionando o objeto ao vetor ccarrinho_livros
                                        cliente.adicionarLivro(livro);

                                        livraria.atualizarQuantidade(nome1, escolha3, quantidade);


                                        cout << endl << "---------------Livro adicionado com sucesso!---------------" << endl;
                                        break;

                                        }else{

                                            cout << "---------------Livro nao disponivel em quantidade suficiente.-------------" << endl;
                                            break;
                                        }

                                    }
                                    case 2:{
                                        cout << endl << "---------------ABA DE ADICIONAR PRODUTO DO CARRINHO---------------" << endl << endl;
                                        cout << endl << endl;
                                        cout << "-->Agora insira o nome do Item que voce deseja adicionar ao carrinho:";
                                        fflush(stdin);
                                        getline(cin, nome1);

                                        cout << endl << endl;
                                        cout << "--> Insira a quantidade que deseja adicionar: ";
                                        cin >> quantidade;

                                        bool QuantCerta = livraria.verificarQuantidade(nome1, escolha3, quantidade);

                                        if (QuantCerta){

                                        int posicao_livro = livraria.pesquisarProduto(nome1, escolha3);

                                        //cria��o de uma v�ri�vel que nela ser� armazenado o objeto escolhido
                                        ItemPapelaria item_papelaria = livraria.getitem(posicao_livro);

                                        //salvando no carrinho a quantidade escolhida pelo cliente
                                        item_papelaria.setQuantidade(quantidade);

                                        //adicionando o objeto ao vetor ccarrinho_itens
                                        cliente.adicionarItem(item_papelaria);

                                        livraria.atualizarQuantidade(nome1, escolha3, quantidade);

                                        cout << endl << "---------------Item da papelaria adicionado com sucesso!---------------" << endl;
                                        break;

                                        }else{

                                            cout << "Item da papelaria nao disponivel em quantidade suficiente." << endl;
                                            break;
                                        }

                                    }

                                    case 3:{

                                        cout << endl << endl << "Fechando sistema de adicionar produto no carrinho." << endl <<endl; //Para fechar o sistema
                                        system("cls");
                                        break;


                                        default:

                                        cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                                        break;
                                    } //chaves do case 3
                                } //chave do switch
							}//chave do do
                            while (escolha3 != 3);
                            break;
                        }
                        case 2: {
						system("cls");
                            do{
                                cout << endl << "---------------ABA DE RETIRAR PRODUTO DO CARRINHO---------------" << endl << endl;

                                cout << endl << "1 - Para retirar um livro no carrinho: " << endl;
                                cout << "2 - Para retirar um item da papelaria no carrinho: " << endl;
                                cout << "3 - Para sair..." << endl;
                                cout << "Digite o que voce deseja: ";
                                cin >> escolha4;

								system("cls");

                                switch(escolha4){

                                    case 1:{
										cout << "Nao retirar quantidade superior a quantidade adicionada ao carrinho" << endl;
                                        cout << "--> Digite o nome do livro: ";
                                        fflush(stdin);
                                        getline (cin, nome);

                                        cout << endl << endl;
                                        cout << "--> Insira a quantidade que deseja retirar: ";
                                        cin >> quantidade;

                                        cliente.removerProduto(nome, escolha4, quantidade);

                                        livraria.atualizarQuantidadeRemoverProduto(nome, escolha4, quantidade);

                                        break;
                                    }
                                    case 2:{
                                    	cout << "Nao retirar quantidade superior a quantidade adicionada ao carrinho" << endl;
                                        cout << "Digite o nome do item: ";
                                        fflush(stdin);
                                        getline (cin, nome);

                                        cout << endl << endl;
                                        cout << "--> Insira a quantidade que deseja retirar do carrinho: ";
                                        cin >> quantidade;

                                        cliente.removerProduto(nome, escolha4, quantidade);

                                        livraria.atualizarQuantidadeRemoverProduto(nome, escolha4, quantidade);
                                        break;

                                    }
                                    case 3:{
                                        cout << endl << endl << "Fechando sistema de adicionar produto no carrinho." << endl <<endl; //Para fechar o sistema
                                        break;

                                        default:

                                        cout << endl <<  "---------------Opcao invalida!---------------" << endl;
                                        break;
                                    } //chaves do case 3
                                }
                            }
                            while (escolha4 != 3);
                            break;
                        }

                    case 3:{
                    	system("cls");
						cout << endl << "---------------VALOR TOTAL DO PEDIDO---------------" << endl << endl;
						cout << "Valor a pagar: R$ " << cliente.valorTotal() << endl << endl;
                        break;
                    }

                    case 4:{
					system("cls");
                        cliente.exibirCarrinho();
                        break;
                    }

                        case 5:{

                        	system("cls");
								cout << endl << "VALOR TOTAL: R$ " << cliente.valorTotal();
								cout << endl << endl << "Digite a forma de pagamento (1) para cartao de credito ou (2) para Pix: ";
    							int formaDePagamento;
    							cin >> formaDePagamento;

    							cliente.setFormaDePagamento(formaDePagamento);

    							if (cliente.getFormaDePagamento() == 1) {
        						int numeroParcelas;
						        cout << endl << "	Digite o n�mero de parcelas desejadas: " << endl;
								cout << "(Ate 5 vezes sem juros para compras ate R$ 200, ou ate 8 vezes sem juros para compras acima de R$ 200): ";
						        cin >> numeroParcelas;

						        cliente.setNumeroParcelas(numeroParcelas);

						        if (cliente.valorTotal() <= 200 && cliente.getNumeroParcelas() <= 5) {

						            cliente.valorTotal();

						        } else if (cliente.valorTotal() > 200 && cliente.getNumeroParcelas() <= 8) {

						            cliente.valorTotal();
						        } else {
						            cout << "Numero de parcelas invalido. Pagamento sera realizado em uma unica parcela." << endl;

						        }

						    } else if (cliente.getFormaDePagamento() == 2){

                                cliente.valorTotal();
						    }
							system("cls");
							cout << endl << endl << endl;
						    cout << "---------------COMPROVANTE DA COMPRA----------------" << endl << endl;
                            cout << "ESTABELECIMENTO - " << livraria.getNomeLivraria() << endl;
                            cout << "CNPJ: " << livraria.getCNPJLivraria() << endl << endl;
       						cout << "----------------------------------------------------" << endl << endl;
							cout << "FUNCIONARIO - " << funcionario.getNomeFuncionario() << endl;
                            cout << "CPF: " << funcionario.getCPFFuncionario() << endl << endl;
                            cout << "----------------------------------------------------" << endl << endl;
                            cout << "CONSUMIDOR: " << cliente.getNomeCliente() << endl;
                            cout << "CPF: " << cliente.getCpfCliente() << endl << endl;
                            cout << "ITENS: ";

                            cliente.exibirCarrinho();

                            cout << endl << "-----------------------------------------------------" << endl;

	   	   	   	 			cout << endl << "FORMA DE PAGAMENTO: ";
	   	   	   	 			if (cliente.getFormaDePagamento() == 1) {

        					cout << "Cartao de Credito - " << cliente.getNumeroParcelas() << " Parcelas.";

    						} else if (cliente.getFormaDePagamento() == 2){

       	   	   	   	   	    cout << "PIX - Parcela unica.";
 	   	   	   	   	   	   }

                            cout << endl << "VALOR TOTAL PAGO: R$ " << cliente.valorTotal() << endl;
                            cout << endl << "-----------------------------------------------------" << endl;
                            break;

                        }//chaves do case 5

                        case 6:{
                            cout << endl << endl << endl; //Para fechar o sistema
                            break;

                            default:

                            cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                            break;
                        } //chaves do case 6
                    } //chaves do switch
              } // chaves do 'do'

              while (escolha2 != 6);
                break;
            }

            case 3:{

                break;

                default:

                cout << endl <<  "---------------Opcao invalida!---------------" << endl;

                break;
        }

    }

  }
  while(escolha!= 3);

  system("cls");
	cout << endl << "----OBRIGADO POR UTILIZAR NOSSO SERVICO----" << endl;
	cout << endl << endl<< "Sistema de Gerenciamento da Livraria PLAYBOOK" << endl << endl;
	cout << "Desenvolvedores do Projeto:\
 Artur Gustavo da Silva, Daniel Loula Souza Dourado e Leonardo Vieira Albuquerque." << endl;
	cout << endl << "UFCG, CAMPINA GRANDE - PB / ENG EL�TRICA 2023.1\
	- TECNICAS DE PROGRAMACAO" << endl;
return 0;
}







