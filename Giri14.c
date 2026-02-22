#include<stdio.h>
// Character entered is upper case or not
int main() {
    char ch;
    printf("enter character : ");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z') {
        printf("upper case");
    } else if(ch >= 'a' && ch <= 'z') {
        printf("lower case");
    } else {
        printf("not english alphabet or letter");
    }
    
    return 0;
}