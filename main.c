#include <stdio.h>
#include "ListaEstudantes.h"
#include "Menu.h"

void running(listaPointer listaDeAlunosSaldos, listaPointer listaDeAlunos, pilhaPointer *pilha){
    char nomeDoAlunoAProcurar[150];
    double valorDeCarregamento;
    int breakpoint; 
    int menu1 = printMenus(menuInicial, numeroDeOpcoesMenuInicial);
    int menu2, menu3;
    char studentsFile[40]= "studentsFile.txt";
    char studentsSaldosFile[40]= "studentsSaldosFile.txt";
    listaPointer pesquisaAuxiliar;
    estudante estudanteIntroduzido;
    despesa despesaIntroduzida;

    switch (menu1) {
        case 1:
            //Pedir os dados
            breakpoint = introduzirDadosAluno(&estudanteIntroduzido);
            if (breakpoint == 0){
                running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                break;
            }
            inserir(listaDeAlunos, estudanteIntroduzido);
            inserirPorSaldo(listaDeAlunosSaldos, estudanteIntroduzido);
            running(listaDeAlunosSaldos, listaDeAlunos, pilha);
            break;
        case 2:
            //Eliminar aluno
            printf("Escreva o nome do aluno que quer eliminar: \n(1)- Voltar atras\n\n");
            fflush(stdout);
            printf("Resposta: ");
            scanf("%99[^\n]", &nomeDoAlunoAProcurar);
            breakpoint = validarNome(nomeDoAlunoAProcurar);
            if (breakpoint == 0){
                printf("\nO nome e invalido! Tente novamente.\n");
                running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                break;
            }
            eliminar(listaDeAlunosSaldos, nomeDoAlunoAProcurar);
            eliminar(listaDeAlunos, nomeDoAlunoAProcurar);
            running(listaDeAlunosSaldos, listaDeAlunos, pilha);
            break;
        case 3:
            menu2 = printMenus(subMenuMostrarAlunos, numeroDeOpcoessubMenuMostrarAlunos);
            switch (menu2) {
                case 1:
                    //Mostrar alunos por ordem alfabetica.
                    imprimeLista(listaDeAlunos);
                    running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                    break;
                case 2:
                    //Mostrar alunos por ordem decrescente do saldo.
                    imprimeLista(listaDeAlunosSaldos);
                    running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                    break;
                    break;
                case 3:
                    //Mostrar infromação do aluno.
                    printf("Escreva o nome do aluno que quer procurar: ");
                    fflush(stdout);
                    scanf("%99[^\n]", &nomeDoAlunoAProcurar);
                    breakpoint = validarNome(nomeDoAlunoAProcurar);
                    if (breakpoint == 0){
                        printf("\nO nome e invalido! Tente novamente\n");
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                    pesquisaAuxiliar = pesquisa(listaDeAlunos, &nomeDoAlunoAProcurar);
                    if(pesquisaAuxiliar == NULL){
                        printf("\n\n_____________________\nAluno nao encontrado.\n_____________________\n\n");
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                    else{
                        imprimeAluno(pesquisaAuxiliar);
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                case 4:
                    //Voltar atras
                    running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                    break;
            }
            break;
        case 4:
            //Transacoes
            menu3 = printMenus(subMenuTransacoes, numeroDeOpcoessubMenuTransacoes);
            switch (menu3) {
                case 1:
                    //Despesas
                    printf("Escreva o nome do aluno que esta a efetuar a compra: ");
                    fflush(stdout);
                    scanf("%99[^\n]", &nomeDoAlunoAProcurar);
                    pesquisaAuxiliar = pesquisa(listaDeAlunos, &nomeDoAlunoAProcurar);
                    if(pesquisaAuxiliar == NULL){
                        printf("\n\n_____________________\nAluno nao encontrado.\n_____________________\n\n");
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                    else{
                        eliminarPorSaldo(listaDeAlunosSaldos, pesquisa(listaDeAlunos, nomeDoAlunoAProcurar)->estudanteDentroLista.saldo);
                        introduzirDadosDaDespesa(&despesaIntroduzida, pesquisaAuxiliar);
                        push(pilha, despesaIntroduzida);
                        inserirPorSaldo(listaDeAlunosSaldos, pesquisa(listaDeAlunos, nomeDoAlunoAProcurar)->estudanteDentroLista);
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                case 2:
                    //Caregamentos
                    printf("Escreva o nome do aluno que esta a efetuar o carregamento: ");
                    fflush(stdout);
                    scanf("%99[^\n]", &nomeDoAlunoAProcurar);
                    fflush(stdin);
                    breakpoint = validarNome(nomeDoAlunoAProcurar);
                    if(breakpoint == 0){
                        printf("\n\n_____________________\nAluno nao encontrado.\n_____________________\n\n");
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                    pesquisaAuxiliar = pesquisa(listaDeAlunos, &nomeDoAlunoAProcurar);
                    if(pesquisaAuxiliar == NULL){
                        printf("\n\n_____________________\nAluno nao encontrado.\n_____________________\n\n");
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                    else{
                        eliminarPorSaldo(listaDeAlunosSaldos, pesquisa(listaDeAlunos, nomeDoAlunoAProcurar)->estudanteDentroLista.saldo);
                        carregamentoCartao(pesquisa(listaDeAlunos, nomeDoAlunoAProcurar));
                        inserirPorSaldo(listaDeAlunosSaldos, pesquisa(listaDeAlunos, nomeDoAlunoAProcurar)->estudanteDentroLista);
                        running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                        break;
                    }
                case 3:
                    //Voltar
                    running(listaDeAlunosSaldos, listaDeAlunos, pilha);
                    break;
            }
            break;
        case 5:
            //Encerrar o programa
            alunosListaParaTexto(listaDeAlunos,studentsFile);
            alunosListaParaTexto(listaDeAlunosSaldos,studentsSaldosFile);
            break;
    }
}

int main() {

    char studentsFile[40]= "studentsFile.txt";
    char studentsSaldosFile[40]= "studentsSaldosFile.txt";

    listaPointer listaDeAlunos = criaLista();
    listaPointer listaDeAlunosSaldos = criaLista();
    pilhaPointer  *pilha = NULL;
    int numeroDeAlunos = contadorDeAlunos(studentsFile);
    int numeroDeAlunosSaldos = contadorDeAlunos(studentsSaldosFile);
    alunosTextoParaLista(numeroDeAlunos, listaDeAlunos, listaDeAlunosSaldos, studentsFile);
    running(listaDeAlunosSaldos, listaDeAlunos, pilha);
    return 0;
}
