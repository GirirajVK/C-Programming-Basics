#include<stdio.h>
// Keep taking numbers as input from user until user enters either an odd number or multiple of 7
int main() {
    int n;
    do {
        printf("enter number : ");
        scanf("%d", &n);
        printf("%d\n", n);

        if(n % 2 != 0) {
            break;
        }
        if(n % 7 == 0) { // multiple of 7
            break;
        }

    } while(1);
    printf("thank you");

    return 0;
}