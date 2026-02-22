#include <stdio.h> 
//Function to count number of odd numbers in an array.
int countOdd(int arr[], int n);

int main() {
    int arr[] = {1, 21, 3, 36, 5, 9};
    printf("%d", countOdd(arr, 6));
    return 0; 
}

int countOdd(int arr[], int n) {
    int count = 0;
    for(int i=0; i<n; i++) {
        if(arr[i] % 2 != 0) {// odd
            count++;
        }
    }

    return count;
}