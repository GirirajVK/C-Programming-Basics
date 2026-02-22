#include<stdio.h>
// File I/O. (READ)
int main() {
    FILE *fptr;
    fptr = fopen("Best.txt", "r"); 
    
    int ch;
    fscanf(fptr, "%d", &ch);
    printf("character is %d\n", ch);
    fscanf(fptr, "%d", &ch);
    printf("character is %d\n", ch);
    fscanf(fptr, "%d", &ch);
    printf("character is %d\n", ch);
    // OR printf("%c\n", fgetc(fptr)); (3 times similarly like above to read)
    fclose(fptr);
    return 0;
}