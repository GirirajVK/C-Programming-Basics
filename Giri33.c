#include <stdio.h> 
//Recursion instead of loops.

void printHW(int count);

int main() {
    printHW(5);
    return 0; 
}
//recursive function
void printHW(int count) {
    if(count == 0) {
        return;
    }
    printf("Hello World!\n");
    printHW(count-1);
}