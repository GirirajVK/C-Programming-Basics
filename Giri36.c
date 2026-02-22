#include <stdio.h> 
// Percentage Calculation of a student.
int calcPercentage(int science, int maths, int hindi, int english, int sanskrit);

int main() {
    int sci = 97;
    int maths = 98;
    int hindi = 93;
    int eng = 95;
    int sans = 92;
    printf("Percentage is : %d", calcPercentage(sci, maths, hindi, eng, sans));
    return 0; 
}

int calcPercentage(int science, int maths, int hindi, int english, int sanskrit) {
    return ((science + maths + hindi + english + sanskrit)/5);
}