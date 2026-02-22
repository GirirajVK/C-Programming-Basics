#include<stdio.h>
#include<math.h>

int main() {
//Logical operators and Assignment operators
    printf("%d \n", 3<2 && 5>3);
    printf("%d \n", 3<2 || 5>3);

    int a = 1;
    int b = 2;
    a -= b; // a = a - b
    printf("%d", a);
    
    return 0;
}