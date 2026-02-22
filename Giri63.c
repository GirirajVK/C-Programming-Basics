#include<stdio.h>
#include<string.h>
// Structures (user defined datatype)
struct student {
    int roll;
    float cgpa;
    char name[100];
};

int main() {
    struct student s1;
    s1.roll = 1054;
    s1.cgpa = 8.9;
    //s1.name = "Giriraj"; but correct is :
    strcpy(s1.name, "Giriraj");

    printf("student name = %s\n", s1.name);
    printf("student roll no. = %d\n", s1.roll);
    printf("student cgpa = %f\n", s1.cgpa);

    struct student CSE[100];
    CSE[0].roll = 1145;
    CSE[0].cgpa = 9.8;
    //CSE[0].name = "Rajgiri"; but correct is :
    strcpy(CSE[0].name, "Rajgiri");

    printf("CSE student name = %s\n", CSE[0].name);
    printf("CSE student roll no. = %d\n", CSE[0].roll);
    printf("CSE student cgpa = %f\n", CSE[0].cgpa);

    struct student s2 = {1664, 9.3, "Girish"};

    printf("student name = %s\n", s2.name);
    printf("student roll no. = %d\n", s2.roll);
    printf("student cgpa = %f", s2.cgpa);

    return 0;
}