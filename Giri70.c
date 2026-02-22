#include<stdio.h>
// EOF (End Of File)
int main() {
    FILE *fptr;
    fptr = fopen("Best.txt", "r");
    char ch;
    ch = fgetc(fptr);
    while(ch != EOF) {
        printf("%c", ch);
        ch = fgetc(fptr);
    }
    printf("\n");

    fclose(fptr);
    return 0;
}