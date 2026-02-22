#include<stdio.h>
//If-else statement
int main() {
    int age;
    printf("Enter age : ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("adult \n");
        printf("they can vote \n");
        printf("they can drive \n");
    }
    else if(age >= 13 && age < 18) {
        printf("teenager \n");
        printf("not vote and drive \n");
    }
    else {
        printf("child \n");
    }

    printf("thank you");
    return 0;
}