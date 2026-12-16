#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Pessoa{
    char* name;
    int idade;
} Pessoa;

Pessoa *newPessoa(char *name, int idade){
    Pessoa *self = malloc(sizeof(Pessoa));
    self->name = malloc(strlen(name) + 1);
    strcpy(self->name, name);
    self->idade = idade;
    return self;
}

void delPessoa(Pessoa *pessoa){
    free(pessoa->name);
    free(pessoa);
}

int main(){
    Pessoa *daniel = newPessoa("Daniel", 18);
    puts(daniel->name);
    printf("%i\n", daniel->idade);

    delPessoa(daniel);
    return 0;
}