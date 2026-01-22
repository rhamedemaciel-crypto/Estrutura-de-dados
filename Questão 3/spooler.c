#include <stdio.h>
#include <string.h>
#include "spooler.h"

void criaSpooler(FilaSpooler *f) {
    f->inicio = 0;
    f->fim = 0;
    f->qtd = 0;
}

int insereDocumento(FilaSpooler *f, char *nome, int tipo) {
    if (f->qtd == MAX) {
        printf("Erro: Spooler cheio! Aguarde impressao.\n");
        return 0;
    }

    
    strcpy(f->dados[f->fim].nomeDoc, nome);
    f->dados[f->fim].tipo = tipo;
    
    
    f->fim = (f->fim + 1) % MAX;
    f->qtd++;
    return 1;
}

void processarImpressao(FilaSpooler *f) {
    if (f->qtd == 0) {
        printf("Nenhum documento para imprimir.\n");
        return;
    }

    
    
    int idxMelhor = f->inicio;
    int prioridadeMelhor = f->dados[f->inicio].tipo;
    int posMelhorRelativa = 0; 

    for (int i = 0; i < f->qtd; i++) {
        int idxAtual = (f->inicio + i) % MAX;
        int pAtual = f->dados[idxAtual].tipo;

        
        if (pAtual < prioridadeMelhor) {
            prioridadeMelhor = pAtual;
            idxMelhor = idxAtual;
            posMelhorRelativa = i;
        }
    }

    
    printf(">> IMPRIMINDO: %s (Prioridade: %d)\n", 
           f->dados[idxMelhor].nomeDoc, f->dados[idxMelhor].tipo);

    
    
    for (int i = posMelhorRelativa; i < f->qtd - 1; i++) {
        int atual = (f->inicio + i) % MAX;
        int proximo = (f->inicio + i + 1) % MAX;
        f->dados[atual] = f->dados[proximo];
    }

    
    f->fim = (f->fim - 1 + MAX) % MAX;
    f->qtd--;
}

void imprimeFila(FilaSpooler *f) {
    printf("\n--- Fila de Impressao (%d docs) ---\n", f->qtd);
    if (f->qtd == 0) {
        printf("(Vazia)\n");
        return;
    }

    for (int i = 0; i < f->qtd; i++) {
        int idx = (f->inicio + i) % MAX;
        char *cargo = (f->dados[idx].tipo == 1) ? "DIRETOR" : 
                      (f->dados[idx].tipo == 2) ? "COORD" : "FUNC";

        printf("[%d] %s (%s)\n", i+1, f->dados[idx].nomeDoc, cargo);
    }
    printf("-----------------------------------\n");
}