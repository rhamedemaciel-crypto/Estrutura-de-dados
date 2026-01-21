#ifndef FUNCIONARIO_H
#define FUNCIONARIO_H

typedef struct {
    int id;
    char nome[50];
    char cargo[30];
    float salario;
} Funcionario;

// Apenas declara que a função existe
void imprimeFuncionario(Funcionario f);

#endif