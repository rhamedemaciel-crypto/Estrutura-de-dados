#include <stdio.h>
#include <stdlib.h>
#include "lista_dinamica.h"

void criaListaDinamica(ListaDinamica *l) {
    l->inicio = NULL;
}

void insereDinamica(ListaDinamica *l, Funcionario f) {
    No *novo = (No*) malloc(sizeof(No));
    novo->dado = f;
    novo->prox = l->inicio; // Insere no início
    l->inicio = novo;
}

void imprimeListaDinamica(ListaDinamica *l) {
    printf("\n--- Lista Dinamica ---\n");
    No *atual = l->inicio;
    while (atual != NULL) {
        imprimeFuncionario(atual->dado);
        atual = atual->prox;
    }
}

void salvarDinamicaCSV(ListaDinamica *l, char *nomeArquivo) {
    FILE *arq = fopen(nomeArquivo, "w");
    if (!arq) {
        printf("Erro ao abrir arquivo %s!\n", nomeArquivo);
        return;
    }
    
    fprintf(arq, "ID;Nome;Cargo;Salario\n");
    No *atual = l->inicio;
    while (atual != NULL) {
        Funcionario f = atual->dado;
        fprintf(arq, "%d;%s;%s;%.2f\n", f.id, f.nome, f.cargo, f.salario);
        atual = atual->prox;
    }
    fclose(arq);
    printf("Arquivo '%s' salvo com sucesso!\n", nomeArquivo);
}

void liberaListaDinamica(ListaDinamica *l) {
    No *atual = l->inicio;
    while (atual != NULL) {
        No *temp = atual;
        atual = atual->prox;
        free(temp);
    }
    l->inicio = NULL;
}