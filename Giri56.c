#include <stdio.h> 
// gets and puts function.
int main() {
    //char name[50];
    //scanf("%s", name);
    //printf("your name is %s", name);
    // Not usable for multi word or a sentence, so.
    char str[100];
    fgets(str, 100, stdin);
    puts(str);

    return 0; 
}