//Imports--------------------------------------------------------------------------------------------------------------
#include <stdio.h>
//---------------------------------------------------------------------------------------------------------------------
int printMenus(char menuToPrint[1000], int numeroDeOpcoes){
    int opcaoSelecionada;
    //setbuf(stdout, NULL);
    printf("%s", menuToPrint);
    fflush(stdout);
    printf("Resposta: ");
    fflush(stdout);
    scanf("%d", &opcaoSelecionada);
    fflush(stdin);


    if(opcaoSelecionada < 1 || opcaoSelecionada > numeroDeOpcoes){
        printf("-------------------------------------------------------------------------------------\n"
               "ERRO! A opcao selicionada e invalida, tente escolher um numero entre 1 e %d\n"
               " -------------------------------------------------------------------------------------\n", numeroDeOpcoes);
        fflush(stdout);
        printMenus(menuToPrint, numeroDeOpcoes);
    }
    else{
        return opcaoSelecionada;
    }
}