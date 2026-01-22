#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"


void criaPilhaEstatica(PilhaEstatica *p) { p->topo = -1; }
void pushEstatica(PilhaEstatica *p, int v) {
    if (p->topo < MAX_P - 1) p->dados[++p->topo] = v;
}
int popEstatica(PilhaEstatica *p) {
    if (p->topo == -1) return -1;
    return p->dados[p->topo--];
}


void criaPilhaDinamica(PilhaDinamica *p) { p->topo = NULL; }
void pushDinamica(PilhaDinamica *p, int v) {
    NoP *novo = (NoP*)malloc(sizeof(NoP));
    novo->valor = v;
    novo->prox = p->topo;
    p->topo = novo;
}
int popDinamica(PilhaDinamica *p) {
    if (p->topo == NULL) return -1;
    NoP *temp = p->topo;
    int v = temp->valor;
    p->topo = temp->prox;
    free(temp);
    return v;
}