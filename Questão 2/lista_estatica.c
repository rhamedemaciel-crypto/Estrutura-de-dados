#include <stdio.h>
#include "lista_estatica.h"

void criaListaEstatica(ListaEstatica *l) {
    l->qtd = 0;
}

int insereEstatica(ListaEstatica *l, Funcionario f) {
    if (l->qtd >= MAX) return 0; 
    l->dados[l->qtd] = f;
    l->qtd++;
    return 1;
}

void imprimeListaEstatica(ListaEstatica *l) {
    printf("\n--- Lista Estatica (%d funcionarios) ---\n", l->qtd);
    for (int i = 0; i < l->qtd; i++) {
        imprimeFuncionario(l->dados[i]);
    }
}

void salvarEstaticaCSV(ListaEstatica *l, char *nomeArquivo) {
    FILE *arq = fopen(nomeArquivo, "w");
    if (!arq) {
        printf("Erro ao abrir arquivo %s!\n", nomeArquivo);
        return;
    }
    
    fprintf(arq, "ID;Nome;Cargo;Salario\n");
    for (int i = 0; i < l->qtd; i++) {
        Funcionario f = l->dados[i];
        fprintf(arq, "%d;%s;%s;%.2f\n", f.id, f.nome, f.cargo, f.salario);
    }
    fclose(arq);
    printf("Arquivo '%s' salvo com sucesso!\n", nomeArquivo);
}