#include <stdio.h> 
// Pointers in Function call.

void square(int n);
void _square(int *n);

int main() {
    int number = 5;
    square(number);
    printf("number = %d\n", number);

    _square(&number);
    printf("number = %d\n", number);

    return 0; 
}
// call by value.
void square(int n) {
    n = n * n;
    printf("square = %d\n", n);
}
// call by reference.
void _square(int *n) {
    *n = (*n) * (*n);
    printf("square = %d\n", *n);
}