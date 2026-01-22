#include <stdio.h>
#include "fila.h"

int main() {
    
    FilaCircular fc;
    criaFilaCircular(&fc);
    enfileirarCircular(&fc, 10);
    enfileirarCircular(&fc, 20);
    printf("Fila Circular saiu: %d\n", desenfileirarCircular(&fc));

    
    FilaDinamica fd;
    criaFilaDinamica(&fd);
    enfileirarDinamica(&fd, 100);
    enfileirarDinamica(&fd, 200);
    printf("Fila Dinamica saiu: %d\n", desenfileirarDinamica(&fd));

    return 0;
}