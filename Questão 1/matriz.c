#include <stdio.h>
#include <stdlib.h>
#include "matriz.h"

void criaMatriz(Matriz *m, int l, int c) {
    m->linhas = l;
    m->colunas = c;
    m->dados = (int *)malloc(l * c * sizeof(int));
}

void adicionaElemento(Matriz *m, int valor, int l, int c) {
    
    int indice = (l - 1) * m->colunas + (c - 1);
    if (indice >= 0 && indice < m->linhas * m->colunas) {
        m->dados[indice] = valor;
    }
}

int buscaElemento(Matriz *m, int l, int c) {
    int indice = (l - 1) * m->colunas + (c - 1);
    if (indice >= 0 && indice < m->linhas * m->colunas) {
        return m->dados[indice];
    }
    return -1; 
}

void liberaMatriz(Matriz *m) {
    free(m->dados);
}