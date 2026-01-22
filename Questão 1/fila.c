#include <stdio.h>
#include <stdlib.h>
#include "fila.h"


void criaFilaCircular(FilaCircular *f) {
    f->inicio = 0; f->fim = 0; f->qtd = 0;
}
int enfileirarCircular(FilaCircular *f, int v) {
    if (f->qtd == MAX) return 0;
    f->dados[f->fim] = v;
    f->fim = (f->fim + 1) % MAX;
    f->qtd++;
    return 1;
}
int desenfileirarCircular(FilaCircular *f) {
    if (f->qtd == 0) return -1;
    int v = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % MAX;
    f->qtd--;
    return v;
}


void criaFilaDinamica(FilaDinamica *f) {
    f->inicio = NULL; f->fim = NULL;
}
void enfileirarDinamica(FilaDinamica *f, int v) {
    NoF *novo = (NoF*)malloc(sizeof(NoF));
    novo->valor = v;
    novo->prox = NULL;
    if (f->inicio == NULL) f->inicio = novo;
    else f->fim->prox = novo;
    f->fim = novo;
}
int desenfileirarDinamica(FilaDinamica *f) {
    if (f->inicio == NULL) return -1;
    NoF *temp = f->inicio;
    int v = temp->valor;
    f->inicio = f->inicio->prox;
    if (f->inicio == NULL) f->fim = NULL;
    free(temp);
    return v;
}