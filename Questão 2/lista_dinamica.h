#ifndef LISTA_DINAMICA_H
#define LISTA_DINAMICA_H
#include "funcionario.h"

typedef struct No {
    Funcionario dado;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
} ListaDinamica;

void criaListaDinamica(ListaDinamica *l);
void insereDinamica(ListaDinamica *l, Funcionario f);
void imprimeListaDinamica(ListaDinamica *l);
void salvarDinamicaCSV(ListaDinamica *l, char *nomeArquivo);
void liberaListaDinamica(ListaDinamica *l);

#endif