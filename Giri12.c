#include<stdio.h>
// To check whether a student passed or failed
int main() {
    int marks;// Using If-else
    printf("enter marks (0-100) : ");
    scanf("%d", &marks);

    if(marks >= 0 && marks < 30) {
      printf("FAIL \n");
    } else if(marks >= 30 && marks <= 100) {
      printf("PASS \n");
    } else {
        printf("wrong marks");
    }

    int score;// Using Ternary
    printf("enter score (0-100) : ");
    scanf("%d", &score);

    score < 30 ? printf("FAIL \n") : printf("PASS \n");
    
    return 0;
}