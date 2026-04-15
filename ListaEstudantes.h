#ifndef PROJETO_PPP_LISTAESTUDANTES_H
#define PROJETO_PPP_LISTAESTUDANTES_H
#include "StructsGeral.h"
#include <string.h>

typedef struct EstudantesList{
    struct estudante estudanteDentroLista;
    struct EstudantesList *proximo;
}EstudantesList;

typedef struct despesasPilha{
    struct despesa despesaDentroPilha;
    struct despesasPilha * proximo;
}despesasPilha;

typedef despesasPilha *pilhaPointer;
typedef EstudantesList *listaPointer;

listaPointer criaLista();
void procura (listaPointer lista, char nome_introduzido[150], listaPointer *anterior, listaPointer *atual);
void inserir(listaPointer lista, struct estudante estudanteInserido);
void eliminar(listaPointer lista, char nome[150]);
listaPointer pesquisa(listaPointer lista, char nome[150]);
int introduzirDadosAluno(estudante* estudanteIntroduzido);
void imprimeAluno(listaPointer resultadoDaPesquisa);
void imprimeLista(listaPointer lista);
void push(pilhaPointer pilha, struct despesa despesaAdicionar);
int introduzirDadosDaDespesa(despesa *despesaIntroduzida, listaPointer resultadoDaPesquisa);
void carregamentoCartao(listaPointer resultadoDaPesquisa);
int validarData(int dia, int mes, int ano, data dataDeNascimento);
void alunosTextoParaLista(int numeroDeAlunos, listaPointer lista, listaPointer listaSaldos, char fileName[40]);
int contadorDeAlunos(char fileName[40]);
int validarNome (char *nome);
int validarChar (char c);
int validarAnoEscolar (int n);
int validarNumero (int n);
int validarNumeroDouble (double n);
void alunosListaParaTexto(listaPointer lista, char fileName[40]);
void procuraPorSaldo(listaPointer lista, double saldoInserido, listaPointer * anterior, listaPointer * atual);
void inserirPorSaldo(listaPointer lista, struct estudante estudanteInserido);
void eliminarPorSaldo(listaPointer lista, double saldo);
#endif //PROJETO_PPP_LISTAESTUDANTES_H
