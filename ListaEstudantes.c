#include <stdlib.h>
#include <stdio.h>
#include "ListaEstudantes.h"

//Função criar
listaPointer criaLista() {
    listaPointer listaAuxiliar;
    struct data dataInicial = {0, 0, 0};
    struct estudante estudanteNulo = {"", dataInicial, 0, 0, 0, 0};
    listaAuxiliar = (listaPointer) malloc(sizeof(EstudantesList));
    if (listaAuxiliar != NULL) {
        listaAuxiliar->estudanteDentroLista = estudanteNulo;
        listaAuxiliar->proximo = NULL;
    }
    return listaAuxiliar;
}

//----------------------------------------------------------------------------------------------------------------------
//Função Procura
void procura(listaPointer lista, char nome_introduzido[150], listaPointer *anterior, listaPointer *atual) {
    *anterior = lista;
    *atual = lista->proximo;

    while ((*atual) != NULL && strcmp((*atual)->estudanteDentroLista.nome, nome_introduzido) < 0) {
        *anterior = *atual;
        *atual = (*atual)->proximo;
    }
    if ((*atual) != NULL && strcmp((*atual)->estudanteDentroLista.nome, nome_introduzido) > 0)
        *atual = NULL;

}

//----------------------------------------------------------------------------------------------------------------------
//Função Inserir

void inserir(listaPointer lista, struct estudante estudanteInserido) {
    listaPointer atual, anterior, inutil;
    atual = (listaPointer) malloc(sizeof(EstudantesList));
    if (atual != NULL) {
        atual->estudanteDentroLista = estudanteInserido;
        procura(lista, estudanteInserido.nome, &anterior, &inutil);
        atual->proximo = anterior->proximo;
        anterior->proximo = atual;
    }
}

//----------------------------------------------------------------------------------------------------------------------
//Função Eliminar Aluno

void eliminar(listaPointer lista, char nome[150]) {
    listaPointer anterior, atual;
    procura(lista, nome, &anterior, &atual);
    if (atual != NULL) {
        anterior->proximo = atual->proximo;
        free(atual);
    }
}
//----------------------------------------------------------------------------------------------------------------------
//Função Eliminar Aluno Por Saldo

void eliminarPorSaldo(listaPointer lista, double saldo){
    listaPointer anterior, atual;
    procuraPorSaldo(lista, saldo, &anterior, &atual);
    if (atual != NULL) {
        anterior->proximo = atual->proximo;
        free(atual);
    }
}

//----------------------------------------------------------------------------------------------------------------------
//Função pesquisa
listaPointer pesquisa(listaPointer lista, char nome[150]) {
    listaPointer anterior, atual;
    procura(lista, nome, &anterior, &atual);
    return atual;
}
//----------------------------------------------------------------------------------------------------------------------
//Função que pede os dados dos alunos
int introduzirDadosAluno(estudante *estudanteIntroduzido) {
    data dataDeNascimento = {0,0,0};
    int dia, mes, ano, bool,control, breakpoint = 0;
    int numeroAuxiliar;
    double test;
    char nomeTeste[150];
    char charTeste;


    //Nome do Aluno
    printf("Introduza o nome do estudante: ");
    fflush(stdout);
    scanf("%99[^\n]", &nomeTeste);
    fflush(stdin);
    //Validação do nome
    bool = validarNome(nomeTeste);
    if (bool == 0){
        printf("O nome introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else {
        //Atribuição definitiva do valor correto
        strcpy(estudanteIntroduzido->nome, nomeTeste);
    }
    printf("Introduza APENAS o dia de nascimento: ");
    fflush(stdout);
    scanf("%d", &dataDeNascimento.dia);
    fflush(stdin);
    printf("Introduza APENAS o mes de nascimento: ");
    fflush(stdout);
    scanf("%d", &dataDeNascimento.mes);
    fflush(stdin);
    printf("Introduza APENAS o ano de nascimento: ");
    fflush(stdout);
    scanf("%d", &dataDeNascimento.ano);
    fflush(stdin);
    //Validação da Data
    dia = (dataDeNascimento.dia);
    mes = (dataDeNascimento.mes);
    ano = (dataDeNascimento.ano);
    bool = validarData(dia, mes, ano, dataDeNascimento);
    if (bool == 0){
        printf("A data introduzida e invalida! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Atribuição definitiva do valor correto
        estudanteIntroduzido->dataDeNascimento = dataDeNascimento;
    }
    printf("Introduza a turma a que o estudante pertence: ");
    fflush(stdout);
    scanf("%c", &charTeste);
    fflush(stdin);
    bool = validarChar(charTeste);
    //Validação da turma
    if (bool == 0){
        printf("A turma introduzida e invalida! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Atribuição definitiva do valor correto
        estudanteIntroduzido->turma = charTeste;
    }
    printf("Introduza o ano frequentado: ");
    fflush(stdout);
    scanf("%d", &control);
    fflush(stdin);
    //Validação do ano frequentado
    bool = validarAnoEscolar(control);
    if (bool == 0){
        printf("O ano introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Atribuição definitiva do valor correto
        estudanteIntroduzido->anoFrequentado = control;
    }
    printf("Introduza o numero de estudante: ");
    fflush(stdout);
    numeroAuxiliar = scanf("%d", &control);
    fflush(stdin);
    if(numeroAuxiliar == 0){
        printf("O numero introduzido e invalido!");
        return breakpoint;
    }
    else{
        bool = validarNumero(control);
        if (bool == 0){
            printf("O numero introduzido e invalido! Tente outra vez\n");
            return breakpoint;
        }
        else{
            //Atribuição definitiva do valor correto
            estudanteIntroduzido->numeroEstudante = control;
        }
    }
    //Validação do Número de estudante
    bool = validarNumero(control);
    if (bool == 0){
        printf("O numero introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Atribuição definitiva do valor correto
        estudanteIntroduzido->numeroEstudante = control;
    }
    printf("Introduza o saldo do estudante: ");
    fflush(stdout);
    control = scanf("%lf", &test);
    fflush(stdin);
    printf("\n\n");
    fflush(stdout);
    //Distinção entre introdução de um 0 válido/string alterada pelo scanf para 0
    if (control == 0){
        printf("O valor introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Validação do Saldo
        bool = validarNumeroDouble(test);
        if (bool == 0){
            printf("O valor introduzido e invalido! Tente outra vez\n");
            return breakpoint; 
        }
        else{
            //Atribuição definitiva do valor correto
            estudanteIntroduzido->saldo = test;
        }
    }
    breakpoint = 1;
    return breakpoint;
}

//----------------------------------------------------------------------------------------------------------------------
//Imprime um aluno

void imprimeAluno(listaPointer resultadoDaPesquisa) {
    printf("\n_____________________________________________________________________________________________________\n");
    fflush(stdout);
    printf("Nome: %s\n", resultadoDaPesquisa->estudanteDentroLista.nome);
    fflush(stdout);
    printf("Data de Nascimento: %d / %d / %d\n", resultadoDaPesquisa->estudanteDentroLista.dataDeNascimento.dia,
           resultadoDaPesquisa->estudanteDentroLista.dataDeNascimento.mes,
           resultadoDaPesquisa->estudanteDentroLista.dataDeNascimento.ano);
    fflush(stdout);
    printf("Ano frequentado: %d\n", resultadoDaPesquisa->estudanteDentroLista.anoFrequentado);
    fflush(stdout);
    printf("Turma: %c\n", resultadoDaPesquisa->estudanteDentroLista.turma);
    fflush(stdout);
    printf("Numero de Estudante: %d\n", resultadoDaPesquisa->estudanteDentroLista.numeroEstudante);
    fflush(stdout);
    printf("Saldo: %lf\n", resultadoDaPesquisa->estudanteDentroLista.saldo);
    fflush(stdout);
    printf("_____________________________________________________________________________________________________\n\n\n");
    fflush(stdout);
}

void imprimeLista(listaPointer lista) {
    listaPointer auxiliar = lista->proximo;
    while (auxiliar) {
        imprimeAluno(auxiliar);
        auxiliar = auxiliar->proximo;
    }
}

//Despesas
//----------------------------------------------------------------------------------------------------------------------
void push(pilhaPointer  pilha, struct despesa despesaAdicionar){
    pilhaPointer pilhaAuxiliar;
    pilhaAuxiliar = (pilhaPointer) malloc(sizeof (despesasPilha));
    if(pilhaAuxiliar != NULL){
        pilhaAuxiliar->despesaDentroPilha = despesaAdicionar;
        pilhaAuxiliar->proximo = pilha;
        pilha = pilhaAuxiliar;
    }
}

void carregamentoCartao(listaPointer resultadoDaPesquisa){
    double valorDeCarregamento;
    printf("Valor do carregamento: ");
    fflush(stdout);
    scanf("%lf", &valorDeCarregamento);
    fflush(stdin);
    printf("\n\n");
    fflush(stdout);

    double saldoAtual = resultadoDaPesquisa->estudanteDentroLista.saldo;
    double saldoNovo = saldoAtual + valorDeCarregamento;

    resultadoDaPesquisa->estudanteDentroLista.saldo = saldoNovo;
}

int introduzirDadosDaDespesa(despesa *despesaIntroduzida, listaPointer resultadoDaPesquisa){
    data dataDaCompra = {0,0,0};
    int dia, mes, ano, bool,control, breakpoint = 0;
    double test;
    char nomeTeste[150];
    char charTeste;

    printf("Introduza o produto comprado: ");
    fflush(stdout);
    scanf("%s", &nomeTeste);
    fflush(stdin);
    //Validação do nome
    bool = validarNome(nomeTeste);
    if (bool == 0){
        printf("O nome introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else {
        //Atribuição definitiva do valor correto
        strcpy(despesaIntroduzida->produto, nomeTeste);
    }
    printf("Introduza o valor do produto comprado: ");
    fflush(stdout);
    control = scanf("%lf", &test);
    fflush(stdin);
    //Distinção entre introdução de um 0 válido/string alterada pelo scanf para 0
    if (control == 0){
        printf("O valor introduzido e invalido! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Validação do Saldo
        bool = validarNumeroDouble(test);
        if (bool == 0){
            printf("O valor introduzido e invalido! Tente outra vez\n");
            return breakpoint;
        }
        else{
            //Atribuição definitiva do valor correto
            despesaIntroduzida->valor = test;
        }
    }

    printf("Introduza APENAS o dia de compra: ");
    fflush(stdout);
    scanf("%d", &dataDaCompra.dia);
    fflush(stdin);
    printf("Introduza APENAS o mes de compra: ");
    fflush(stdout);
    scanf("%d", &dataDaCompra.mes);
    fflush(stdin);
    printf("Introduza APENAS o ano de compra: ");
    fflush(stdout);
    scanf("%d", &dataDaCompra.ano);
    fflush(stdin);
    //Validação da Data
    dia = (dataDaCompra.dia);
    mes = (dataDaCompra.mes);
    ano = (dataDaCompra.ano);
    bool = validarData(dia, mes, ano, dataDaCompra);
    if (bool == 0){
        printf("A data introduzida e invalida! Tente outra vez\n");
        return breakpoint;
    }
    else{
        //Atribuição definitiva do valor correto
        despesaIntroduzida->dataDaCompra = dataDaCompra;
    }

    despesaIntroduzida->valor = test;
    double saldoAtual = resultadoDaPesquisa->estudanteDentroLista.saldo;
    double saldoNovo = saldoAtual - test;

    resultadoDaPesquisa->estudanteDentroLista.saldo = saldoNovo;

    breakpoint = 1;
    return breakpoint; 
}
//----------------------------------------------------------------------------------------------------------------------
//Data Validation
int validarData(int dia, int mes, int ano, data dataDeNascimento){
    int limite_fevereiro = 28;
    int limite_geral = 30;
    int bool;

    if (ano < 1000 || ano > 9999){
        bool = 0;
        return bool;
    }
    else if (ano % 100 == 0 && ano % 400 == 0){
            limite_fevereiro = 29;
    }
    else if (ano % 4 == 0){
        limite_fevereiro = 29;
    }


    if ( mes == 1 || mes == 3 || mes == 5 || mes == 7 || mes == 8 || mes == 10 || mes == 12){
        limite_geral = 31; 
        if (dia < 0 || dia > limite_geral){
            bool = 0;
            return bool;
        }
        else{
            dataDeNascimento.dia = dia;
        }
        dataDeNascimento.mes = mes;
    }
    else if(mes <= 0 || mes > 12){
        bool = 0;
        return bool;
    }
    else{
        if (dia <= 0 || dia > limite_geral){
            bool = 0;
            return bool;
        }
        else{
            dataDeNascimento.dia = dia;
        }
        dataDeNascimento.mes = mes ;
    }
    bool = 1;
    return bool;    
}

//Validação do nome
int validarNome (char *nome){
    int i = 0;
    int bool = 1;
    
    while(nome[i] != '\0'){
        if(((int)nome[i] < 65 || ((int)nome[i] > 90 && (int)nome[i] < 97) || (int)nome[i] > 122) && (int)nome[i] != 32){
            bool = 0;
        }
        i++;
    }
    return bool;
}

int validarChar (char c){
    int bool;
    if((c < 65 || (c > 90 && c < 97) || c > 122)){
        bool = 0;
        return bool;
    }
    bool = 1;
    return bool; 
}

int validarAnoEscolar (int n){
    int bool = 1; 
    if (n <=0 || n > 12){
        bool = 0;
        return bool;
    }
    return bool; 
}

int validarNumero (int n){
    int bool = 1;
    if (n<0){
        bool = 0;
        return bool;
    }
    return bool;
}

int validarNumeroDouble (double n){
    int bool = 1;
    if (n<0){
        bool = 0;
        return bool;
    }
    return bool;
}
//----------------------------------------------------------------------------------------------------------------------
//Files function

int contadorDeAlunos(char fileName[40]) {
    FILE * fileVariable;
    fileVariable = fopen(fileName, "r");

    char caractersLidos[600];
    int count = 0;

    while (fgets(caractersLidos, 600, fileVariable)){
            count++;
    }
    fclose(fileVariable);
    return count;
}

void alunosTextoParaLista(int numeroDeAlunos, listaPointer lista, listaPointer listaSaldos, char fileName[40]){

    char nome [150];
    int diaNascimento, mesNascimento, anoNascimento;
    int anoFrequentado;
    char turma;
    int numeroEstudante;
    double saldo;
    char linha [600];
    char * variavelSeparada;
    estudante  estudanteASerInserido;
    data dataDeNascimento;

    FILE *fileVariable;
    fileVariable = fopen(fileName, "r");

    if(fileVariable == NULL){
        printf("Erro na criacao do ficheiro ou no seu preenchimento.");
        exit(1);
    }

    while(numeroDeAlunos != 0){
        fgets(linha, 600, fileVariable);
        //printf("\n%s\n", linha);
        variavelSeparada = strtok(linha, ";:/");
        while (variavelSeparada != NULL){
            if(strcmp("Nome", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                strcpy(nome, variavelSeparada);
                strcpy(estudanteASerInserido.nome, nome);
            }
            //printf("\nVariavel separada = %s\n", variavelSeparada);
            if(strcmp("Data de Nascimento", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                diaNascimento = atoi(variavelSeparada);
                dataDeNascimento.dia = diaNascimento;
                variavelSeparada = strtok(NULL, ";:/");
                mesNascimento = atoi(variavelSeparada);
                dataDeNascimento.mes = mesNascimento;
                variavelSeparada = strtok(NULL, ";:/");
                anoNascimento = atoi(variavelSeparada);
                dataDeNascimento.ano = anoNascimento;
                estudanteASerInserido.dataDeNascimento = dataDeNascimento;
            }

            if(strcmp("Ano Frequentado", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                anoFrequentado = atoi(variavelSeparada);
                estudanteASerInserido.anoFrequentado = anoFrequentado;
            }
            if(strcmp("Turma", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                strcpy(&turma, variavelSeparada);
                estudanteASerInserido.turma = turma;
            }
            if(strcmp("Numero de Estudante", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                numeroEstudante = atoi(variavelSeparada);
                estudanteASerInserido.numeroEstudante = numeroEstudante;
            }
            if(strcmp("Saldo", variavelSeparada)== 0){
                variavelSeparada = strtok(NULL, ";:/");
                char * ponteiroAuxiliarDoSaldo;
                saldo = strtod(variavelSeparada, &ponteiroAuxiliarDoSaldo);
                estudanteASerInserido.saldo = saldo;
            }
            else{
                variavelSeparada = strtok(NULL, ";:/");
            }
        }
            inserir(lista, estudanteASerInserido);
            inserirPorSaldo(listaSaldos, estudanteASerInserido);
        numeroDeAlunos--;
    }

    fclose(fileVariable);
}

void alunosListaParaTexto(listaPointer lista, char fileName[40]){
    char nome [150];
    int diaNascimento, mesNascimento, anoNascimento;
    int anoFrequentado;
    char turma;
    int numeroEstudante;
    double saldo;
    char alunoString[600];
    listaPointer auxiliar = lista->proximo;

    FILE *fileVariable;
    fileVariable = fopen(fileName, "w");

    while (auxiliar) {
        //Adicionar merdas aqui
        strcpy(nome, auxiliar->estudanteDentroLista.nome);
        diaNascimento = auxiliar->estudanteDentroLista.dataDeNascimento.dia;
        mesNascimento = auxiliar->estudanteDentroLista.dataDeNascimento.mes;
        anoNascimento = auxiliar->estudanteDentroLista.dataDeNascimento.ano;
        anoFrequentado = auxiliar->estudanteDentroLista.anoFrequentado;
        turma = auxiliar->estudanteDentroLista.turma;
        numeroEstudante = auxiliar->estudanteDentroLista.numeroEstudante;
        saldo = auxiliar->estudanteDentroLista.saldo;

        sprintf(alunoString,"Nome:%s;Data de Nascimento:%d/%d/%d;Ano Frequentado:%d;Turma:%c;Numero de Estudante:%d;Saldo:%lf;\n",
                nome, diaNascimento, mesNascimento,anoNascimento, anoFrequentado, turma, numeroEstudante, saldo);

        fprintf(fileVariable, alunoString);
        //Adicionar merdas aqui
        auxiliar = auxiliar->proximo;
    }
}

void procuraPorSaldo(listaPointer lista, double saldoInserido, listaPointer *anterior, listaPointer *atual){
    *anterior = lista;
    *atual = lista->proximo;

    while ((*atual) != NULL && (*atual)->estudanteDentroLista.saldo > saldoInserido) {
        *anterior = *atual;
        *atual = (*atual)->proximo;
    }
    if ((*atual) != NULL && (*atual)->estudanteDentroLista.saldo < saldoInserido)
        *atual = NULL;
}

void inserirPorSaldo(listaPointer lista, estudante estudanteInserido) {
    listaPointer atual, anterior, inutil;
    atual = (listaPointer) malloc(sizeof(EstudantesList));
    if (atual != NULL) {
        atual->estudanteDentroLista = estudanteInserido;
        procuraPorSaldo(lista, estudanteInserido.saldo, &anterior, &inutil);
        atual->proximo = anterior->proximo;
        anterior->proximo = atual;
    }
}
