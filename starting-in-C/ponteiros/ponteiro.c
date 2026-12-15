/*                         -- Ponteiros --
  São variáveis que armazenam o endereço de memória de outra variável.
*/
#include <stdio.h>

int main(){
    int numero = 10;
    int *ponteiro = &numero; // ponteiro recebe o endereço de memória da variável numero
    int **ponteiro_para_ponteiro = &ponteiro; // ponteiro para ponteiro recebe o endereço de memória do ponteiro

    printf("Valor da variável numero: %i\n", numero);
    printf("Endereço de memória da variável numero: %p\n", &numero);
    printf("Valor armazenado no ponteiro: %p\n", ponteiro);
    printf("Valor apontado pelo ponteiro: %i\n", *ponteiro);
    printf("Endereço de memória do ponteiro: %p\n", &ponteiro);
    printf("Valor armazenado no ponteiro para ponteiro: %p\n", ponteiro_para_ponteiro);
    printf("Valor apontado pelo ponteiro para ponteiro: %p\n", *ponteiro_para_ponteiro);
    printf("Valor apontado pelo ponteiro para ponteiro (valor da variável numero): %i\n", **ponteiro_para_ponteiro);

    int arr[] = {1, 2, 3};
    int *ponteiro_arr = arr; // ponteiro recebe o endereço do primeiro elemento
    printf("%i", *arr);

    return 0;
}