#ifndef PROJETO_PPP_MENU_H
#define PROJETO_PPP_MENU_H
char menuInicial[1000] = " ________________________________________________________________________________________________\n"
                         "| Selecione a operacao que quer realizar:                                                        |\n"
                         "| (1)- Introduzir um novo aluno.                                                                 |\n"
                         "| (2)- Eliminar um aluno.                                                                        |\n"
                         "| (3)- Mostrar alunos.                                                                           |\n"
                         "| (4)- Transacoes.                                                                               |\n"
                         "|                                                                                                |\n"
                         "| (5)-Encerrar a aplicacao                                                                       |\n"
                         "|________________________________________________________________________________________________|\n\n\n";
int numeroDeOpcoesMenuInicial = 5;



char subMenuMostrarAlunos[1000] = "_______________________________________________________________________________________\n"
                                  "| Selecione a operacao que quer realizar (Mostrar alunos):                              |\n"
                                  "| (1)- Mostrar alunos por ordem alfabetica.                                             |\n"
                                  "| (2)- Mostrar alunos por ordem decrescente do saldo.                                   |\n"
                                  "| (3)- Mostrar infromacao do aluno.                                                     |\n"
                                  "|                                                                                       |\n"
                                  "| (4)-Voltar atras.                                                                     |\n"
                                  "|_______________________________________________________________________________________|\n\n\n";
int numeroDeOpcoessubMenuMostrarAlunos = 4;



char subMenuTransacoes[1000] = "__________________________________________________________________________________________\n"
                               "| Selecione a operacao que quer realizar (Transacoes):                                     |\n"
                               "| (1)- Compras com o cartao.                                                               |\n"
                               "| (2)- Carregamento do cartao.                                                             |\n"
                               "|                                                                                          |\n"
                               "| (3)- Voltar atras                                                                        |\n"
                               "|__________________________________________________________________________________________|\n\n\n";
int numeroDeOpcoessubMenuTransacoes = 3;

// Adicionar a opção de cancelar a compra

int printMenus(char menuToPrint[1000], int numeroDeOpcoes);
#endif //PROJETO_PPP_MENU_H
