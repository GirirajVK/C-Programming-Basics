#include <stdio.h> 
//Pointer Declaration.
int main() {
    int age = 20;
    int *ptr = &age;
    int _age = *ptr;

    printf("%d\n", _age);

    // Print of Address.
    int newAge = 19;
    int *pointer = &newAge;
    
    printf("%p\n", &newAge);
    printf("%p\n", pointer);
    printf("%p\n", &pointer);
    printf("%u\n", &newAge);
    printf("%u\n", pointer);
    printf("%u\n", &pointer);
    printf("%p\n", &age);
    printf("%p\n", ptr);
    printf("%p\n", &ptr);
    printf("%u\n", &age);
    printf("%u\n", ptr);
    printf("%u\n", &ptr);

    // Print of Value.
    printf("%d\n", age);
    printf("%d\n", newAge);
    printf("%d\n", *ptr);
    printf("%d\n", *pointer);
    printf("%d\n", *(&age));
    printf("%d\n", *(&newAge));

    return 0; 
}