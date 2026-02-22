#include <stdio.h> 
// Function for Table of any number.
void printTable(int n);

int main() {
    int n;
    printf("enter number : ");
    scanf("%d", &n);

    printTable(n); //argument or actual parameter

    return 0; 
}

void printTable(int n) {//parameter or formal parameter
    for(int i=1; i<=10; i++) {
        printf("%d\n", n*i);
    }
}