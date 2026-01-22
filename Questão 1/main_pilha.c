#include <stdio.h>
#include "pilha.h"

int main() {
    PilhaEstatica pe;
    criaPilhaEstatica(&pe);
    pushEstatica(&pe, 5);
    printf("Pilha Estatica Pop: %d\n", popEstatica(&pe));

    PilhaDinamica pd;
    criaPilhaDinamica(&pd);
    pushDinamica(&pd, 9);
    printf("Pilha Dinamica Pop: %d\n", popDinamica(&pd));

    return 0;
}