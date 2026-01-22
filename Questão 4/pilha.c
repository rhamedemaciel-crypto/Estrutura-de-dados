#include <stdio.h>
#include "pilha.h"

void criaPilha(Pilha *p) {
    p->topo = -1; 
}

int estaVazia(Pilha *p) {
    return p->topo == -1;
}

int empilhar(Pilha *p, float v) {
    if (p->topo == MAX - 1) {
        printf("Erro: Pilha cheia!\n");
        return 0;
    }
    p->topo++;
    p->dados[p->topo] = v;
    return 1;
}

float desempilhar(Pilha *p) {
    if (estaVazia(p)) {
        printf("Erro: Pilha vazia (Expressao invalida)!\n");
        return 0.0;
    }
    float v = p->dados[p->topo];
    p->topo--;
    return v;
}