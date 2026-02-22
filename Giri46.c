#include <stdio.h> 
// Pointer Arithmatic
int main() {
    int age = 20;
    int *ptr = &age;
    printf("ptr = %u\n", ptr);
    ptr++;
    printf("ptr = %u\n", ptr);
    ptr--;
    printf("ptr = %u\n", ptr);
    ptr--;
    printf("ptr = %u\n", ptr);
//similarly for float and char, different changes seen.
    return 0; 
}