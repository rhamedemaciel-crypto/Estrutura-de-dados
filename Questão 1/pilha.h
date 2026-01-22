#ifndef PILHA_H
#define PILHA_H

#define MAX_P 100


typedef struct {
    int dados[MAX_P];
    int topo;
} PilhaEstatica;

void criaPilhaEstatica(PilhaEstatica *p);
void pushEstatica(PilhaEstatica *p, int v);
int popEstatica(PilhaEstatica *p);


typedef struct NoP {
    int valor;
    struct NoP *prox;
} NoP;

typedef struct {
    NoP *topo;
} PilhaDinamica;

void criaPilhaDinamica(PilhaDinamica *p);
void pushDinamica(PilhaDinamica *p, int v);
int popDinamica(PilhaDinamica *p);

#endif