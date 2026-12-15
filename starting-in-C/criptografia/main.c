#include <stdio.h>
#include <string.h>
#include "func.h"

int main(){
    char palavra[] = "daniel&123";
    criptografar(palavra, strlen(palavra));
    descriptografar(palavra, strlen(palavra));
    
    printf("%s", palavra);
}