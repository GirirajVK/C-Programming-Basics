#include <stdio.h> 
// Strings 
void printString(char arr[]);

int main() {
    /* char name[] = {'G', 'I', 'R', 'I', 'R', 'A', 'J', '\0'};
    Or char name[] = "GIRIRAJ"; (same) 
    example - Creation of a string firstName & lastName to store details, and print all the characters using a loop. */
    char firstName[] = "Giriraj";
    char lastName[] = "Ji";

    printString(firstName);
    printString(lastName);

    return 0; 
}

void printString(char arr[]) {
    for(int i=0; arr[i] != '\0' ;i++) {
        printf("%c", arr[i]);
    }
    printf("\n");
}