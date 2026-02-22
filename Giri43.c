#include <stdio.h> 
// Will address output be same? 
void printAddress(int n);

int main() {
    int n = 3;

    printf("%p\n", &n);
    printAddress(n);

    return 0; 
}

void printAddress(int n) {
    printf("%p\n", &n);
}
/* Answer - NO, because in "call by value", there is copy of same name, but different place or address.
(For Call by Reference)
void printAddress(int *n);

int main() {
    int n = 3;

    printf("%p\n", &n);
    printAddress(&n);

    return 0; 
}

void printAddress(int *n) {
    printf("%p\n", n); 
} 
Answer is yes, address will be same */