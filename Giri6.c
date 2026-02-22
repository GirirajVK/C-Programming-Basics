#include<stdio.h>
#include<ctype.h>
//To check given character is digit or not
int main() {
    char a;
    printf("enter any character : ");
    scanf("%c", &a);
    printf("%d", isdigit(a));
    // isdigit() returns true (1) if a is 0 to 9
    return 0;
}