#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "pilha.h"


int ehOperador(char *token) {
    return (strcmp(token, "+") == 0 || strcmp(token, "-") == 0 || 
            strcmp(token, "*") == 0 || strcmp(token, "/") == 0);
}


float calcula(float a, float b, char *op) {
    if (strcmp(op, "+") == 0) return a + b;
    if (strcmp(op, "-") == 0) return a - b;
    if (strcmp(op, "*") == 0) return a * b;
    if (strcmp(op, "/") == 0) return a / b;
    return 0;
}

int main() {
    Pilha p;
    criaPilha(&p);

    
    
    char expressao[100] = "1 2 3 * + 4 -"; 
    
    printf("Calculando Expressao NPI: '%s'\n", expressao);

    
    char *token = strtok(expressao, " ,");

    while (token != NULL) {
        if (ehOperador(token)) {
            
            float val2 = desempilhar(&p); 
            float val1 = desempilhar(&p); 
            
            float res = calcula(val1, val2, token);
            printf("Operacao: %.2f %s %.2f = %.2f\n", val1, token, val2, res);
            
            
            empilhar(&p, res);
        } else {
            
            float num = atof(token);
            printf("Empilhando numero: %.2f\n", num);
            empilhar(&p, num);
        }

        
        token = strtok(NULL, " ,");
    }

    
    float resultadoFinal = desempilhar(&p);
    
    if (estaVazia(&p)) {
        printf("\nRESULTADO FINAL: %.2f\n", resultadoFinal);
    } else {
        printf("\nErro: A expressao estava mal formada (sobraram numeros)!\n");
    }

    return 0;
}