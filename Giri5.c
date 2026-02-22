#include<stdio.h>
#include<math.h>
// Checking divisibility by 2 or number is odd or even
int main() {
    //even -> 1
    //odd -> 0
    int x;
    printf("enter a number : ");
    scanf("%d", &x);
    printf("%d", x % 2 == 0); // If divisible than 1 (true)
    return 0;
}