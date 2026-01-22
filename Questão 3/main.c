#include <stdio.h>
#include "spooler.h"

int main() {
    FilaSpooler impressora;
    criaSpooler(&impressora);

    
    insereDocumento(&impressora, "Relatorio_Func.pdf", 3); 
    insereDocumento(&impressora, "Aviso_Coord.pdf", 2);    
    insereDocumento(&impressora, "Planilha_Func.pdf", 3);  
    insereDocumento(&impressora, "Ordem_Diretor.pdf", 1);  

    imprimeFila(&impressora);

    printf("\n--- Processando Impressoes ---\n");
    
    processarImpressao(&impressora); 
    processarImpressao(&impressora); 
    processarImpressao(&impressora); 
    
    imprimeFila(&impressora); 

    return 0;
}