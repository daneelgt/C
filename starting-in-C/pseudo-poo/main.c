#include <stdio.h>
#include "pessoa.h"

int main(){
    Pessoa *daniel = newPessoa("Daniel", 18);
    if (!daniel) return 1;
    printf("Pessoa antes: %s, %i\n", daniel->name, daniel->idade);

    altPessoa(daniel, "Github", 18);
    printf("Pessoa depois: %s, %i", daniel->name, daniel->idade);

    daniel->info(daniel);
    delPessoa(daniel);
    return 0;
}