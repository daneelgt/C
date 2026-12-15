#include <stdint.h>
#include <stdio.h>

int main(void){
    int x = 42;
    
    uintptr_t n = (uintptr_t)&x;
    printf("o endenreço, como número: %lu\n", (unsigned long)n);

    int *p = (int *)n;
    printf("lendo por ele: %d\n", *p);

    *p = 7;
    printf("x agora vale: %d\n", x);
    return 0;
}