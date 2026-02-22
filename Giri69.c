#include<stdio.h>
// File I/O. (WRITE)
int main() {
    FILE *fptr;
    fptr = fopen("Best.txt", "a"); 
    
    fprintf(fptr, "%c", 'M');
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'N');
    fprintf(fptr, "%c", 'G');
    fprintf(fptr, "%c", 'O');
    // OR fputc('M', fptr); (similarly for other letters),
    fclose(fptr);
    return 0;
}