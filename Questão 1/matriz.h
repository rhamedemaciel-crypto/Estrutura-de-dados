#ifndef MATRIZ_H
#define MATRIZ_H

typedef struct {
    int *dados;
    int linhas;
    int colunas;
} Matriz;

void criaMatriz(Matriz *m, int l, int c);
void adicionaElemento(Matriz *m, int valor, int l, int c);
int buscaElemento(Matriz *m, int l, int c);
void liberaMatriz(Matriz *m);

#endif