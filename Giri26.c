#include <stdio.h> 
//declaration or prototype
void printHello();
void printGoodbye();

int main() {
    printHello(); //function call
    printGoodbye();
    return 0; 
}

//function definition
void printHello() {
    printf("Hello!\n");
    printf("What is your name?\n");
}
void printGoodbye() {
    printf("Goodbye:)\n");
}

//Two function, one for "hello" and one for "goodbye".