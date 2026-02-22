#include <stdio.h> 
#include <string.h>
// Use of standard library function <string.h>.
int main() {
    char oldStr[] = "oldStr";
    char newStr[] = "newStr";
    strcpy(newStr, oldStr);
    puts(newStr);

    char firstStr[100] = "Hello ";
    char secString[] = "World";
    strcat(firstStr, secString);
    puts(firstStr);
}
// while strlen(str) is for Giri57.c 