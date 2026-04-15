#ifndef PROJETO_PPP_STRUCTSGERAL_H
#define PROJETO_PPP_STRUCTSGERAL_H
typedef struct data{
    int dia;
    int mes;
    int ano;
}data;

typedef struct estudante{
    char nome [150];
    data dataDeNascimento;
    int anoFrequentado;
    char turma;
    int numeroEstudante;
    double saldo;
}estudante;

typedef struct despesa{
    double valor;
    char produto [150];
    data dataDaCompra;
}despesa;

#endif //PROJETO_PPP_STRUCTSGERAL_H
