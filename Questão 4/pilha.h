#ifndef PILHA_H
#define PILHA_H

#define MAX 100

typedef struct {
    float dados[MAX]; 
    int topo;
} Pilha;

void criaPilha(Pilha *p);
int empilhar(Pilha *p, float v);
float desempilhar(Pilha *p);
int estaVazia(Pilha *p);

#endif