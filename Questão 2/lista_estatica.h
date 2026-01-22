#ifndef LISTA_ESTATICA_H
#define LISTA_ESTATICA_H
#include "funcionario.h"

#define MAX 100

typedef struct {
    Funcionario dados[MAX];
    int qtd;
} ListaEstatica;

void criaListaEstatica(ListaEstatica *l);
int insereEstatica(ListaEstatica *l, Funcionario f);
void imprimeListaEstatica(ListaEstatica *l);
void salvarEstaticaCSV(ListaEstatica *l, char *nomeArquivo);

#endif