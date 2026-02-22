#include<stdio.h>
#include<math.h>
/*1. Conversion from float to int explicitly
2. Precedence in Arithmatic Operator 3. Relational Operator*/
int main() {
    int a = (int) 1.999999;
    printf("%d \n", a);

    int b = 3 + 9 * 10;
    printf("%d \n", b);

    printf("%d \n", 3 == 3);
    printf("%d", 3 != 3);
    return 0;
}