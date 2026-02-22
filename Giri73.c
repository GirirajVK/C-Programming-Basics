#include<stdio.h>
#include<stdlib.h>
//Dynamic Memory Allocation.
int main() {
    int *ptr;
    ptr = (int *) malloc(5 * sizeof(int));

    ptr[0] = 1;
    ptr[1] = 3;
    ptr[2] = 7;
    ptr[3] = 2;
    
    for(int i=0; i<4; i++) {
        printf("%d\n", ptr[i]);
    }
    
    return 0;
}