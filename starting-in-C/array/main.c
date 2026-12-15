#include <stdio.h>

// Array 

int main(){
    int arr[] = {1, 2, 3};
    
    for(int i=0;i<3;i++){
        printf("%i", arr[i]);
    }
    return 0;
}

int main(){
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printf("%i", arr[0][0]);
    return 0;
}