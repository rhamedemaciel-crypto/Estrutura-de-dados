#ifndef SPOOLER_H
#define SPOOLER_H

#define MAX 10 

typedef struct {
    char nomeDoc[50];
    int tipo; 
    int id;   
} Documento;

typedef struct {
    Documento dados[MAX];
    int inicio;
    int fim;
    int qtd;
} FilaSpooler;

void criaSpooler(FilaSpooler *f);
int insereDocumento(FilaSpooler *f, char *nome, int tipo);
void processarImpressao(FilaSpooler *f); 
void imprimeFila(FilaSpooler *f);

#endif