#include<stdio.h>
// Print numbers from 0 to n and 1 to m, if n and m will be given by user
int main() {
    int n;
    printf("enter number n : ");
    scanf("%d", &n);
    
    int i=0;
    while(i <= n) {
        printf("%d\n", i);
        i++;
    }

    int m;
    printf("enter number m : ");
    scanf("%d", &m);

    for(int i=1; i<=m; i++) {
        printf("%d\n", i);
    }

    return 0;
}