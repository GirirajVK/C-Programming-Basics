#include<stdio.h>
// for loop
int main() {

    for(int i=1; i<=10; i = i + 1) { // i = i + 1 can be written as i++ (increment operator)
        printf("Hello World \n");
    }

    for(float i=1.0; i<=5.0; i++) {
        printf("%f \n", i);
    }
    
    for(char ch='a'; ch<='z'; ch++) {
        printf("%c \n", ch);
    }
    return 0;
}