#include<stdio.h>
//Giving grades to students
int main() {
    int marks;
    printf("enter marks (0-100) : ");
    scanf("%d", &marks);

    if(marks < 50) {
        printf("C \n");
    } else if(marks >= 50 && marks < 80) {
        printf("B \n");
    } else if(marks >= 80 && marks < 90) {
        printf("A \n");
    } else {
        printf("A+ \n");
    }
    
    return 0;
}