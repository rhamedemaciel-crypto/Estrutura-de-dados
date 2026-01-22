#ifndef FILA_H
#define FILA_H

#define MAX 10


typedef struct {
    int dados[MAX];
    int inicio, fim, qtd;
} FilaCircular;

void criaFilaCircular(FilaCircular *f);
int enfileirarCircular(FilaCircular *f, int v);
int desenfileirarCircular(FilaCircular *f);


typedef struct NoF {
    int valor;
    struct NoF *prox;
} NoF;

typedef struct {
    NoF *inicio;
    NoF *fim;
} FilaDinamica;

void criaFilaDinamica(FilaDinamica *f);
void enfileirarDinamica(FilaDinamica *f, int v);
int desenfileirarDinamica(FilaDinamica *f);

#endif