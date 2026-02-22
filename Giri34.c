#include <stdio.h> 
//Sum of first n natural number (n = 12).
//Factorial of n number (n=6).
int sum(int n);
int fact(int n);

int main() {
    printf("sum is : %d \n", sum(12));
    printf("factorial is : %d", fact(6));
    return 0; 
}

int sum(int n) {//sum of 1 to n.
    if(n == 1) {
        return 1;
    }
    int sumNm1 = sum(n-1);
    int sumN = sumNm1 + n;
    return sumN;
}

int fact(int n) {
    if(n == 0) {
        return 1;
    }
    int factNm1 = fact(n-1);
    int factN = factNm1 * n;
    return factN;
}