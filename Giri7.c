#include<stdio.h>
// Average of any three known numbers
int main() {
    int a;
    printf("enter a");
    scanf("%d", &a);
    int e;
    printf("enter e");
    scanf("%d", &e);
    int i;
    printf("enter i");
    scanf("%d", &i);

    printf("%d", (a + e + i)/3);
    
    return 0;
}