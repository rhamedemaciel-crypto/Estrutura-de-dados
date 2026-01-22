#include <stdio.h>
#include "matriz.h"

int main() {
    Matriz m;
    criaMatriz(&m, 3, 3);
    
    
    adicionaElemento(&m, 15, 1, 1);
    printf("Elemento (1,1): %d\n", buscaElemento(&m, 1, 1));
    
    liberaMatriz(&m);
    return 0;
}