#include <stdio.h> 
#include <string.h> 
//A program that inputs user's name and prints its length.
int countLength(char arr[]);

int main() {
    char name[100];
    fgets(name, 100, stdin);
    printf("length is : %d", countLength(name)); // or using string.h function, use strlen(name)); where in just above we had, int length = strlen(name); and its above, we have char name[] = "Giriraj".
    return 0; 
}

int countLength(char arr[]) {
    int count = 0;
    for(int i=0; arr[i]!='\0'; i++) {
        count++;
    }
    return count-1;
}