#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "pessoa.h"

#define STRUCT_ERROR 1

Pessoa *newPessoa(const char *name, int idade){
    Pessoa *self=malloc(sizeof(Pessoa));     // Alocar mémoria para  struct

    if(!self) return NULL;                   // Retornar nulo caso dê erro
    
    self->name=malloc(strlen(name) + 1);     // Alocação de string para torná-la independente

    if(!self->name){
        free(self);                           // Liberar memória da struct caso dê erro, para evitar memory leak
        return NULL;
    }

    strcpy(self->name, name);                 // Copiar string para a parte alocada exclusiva da string
    self->idade = idade;
    self->info = info;

    return self;
}

void delPessoa(Pessoa *self){
    free(self->name);
    free(self);
}
int altPessoa(Pessoa *self, const char *name, int idade){
    if(!self) return STRUCT_ERROR;                          // Retornar 1 (Código definido para Erro de struct) caso dê erro

    char *nameCopy = realloc(self->name, strlen(name) + 1); // Realocar o campo da string para o novo nome
    
    if(!nameCopy){
        return STRUCT_ERROR;
    }

    self->name = nameCopy;
    strcpy(self->name, name);   
    self->idade = idade;
    return 0;
}

void info(Pessoa *self){
    printf("\n");
    printf("Nome: %s\n", self->name);
    printf("Idade: %i\n", self->idade);
}