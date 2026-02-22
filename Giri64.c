#include<stdio.h>
#include <string.h>
// Print Address of 5 people.
typedef struct address{
    int houseNumber;
    int block;
    char city[100];
    char state[100];
} adr;

int main() {
    adr t = {26, 3, "Bhopal", "MP"};
    adr b = {12, 10, "Vadodara", "Gujarat"};
    adr h = {11, 11, "Gwalior", "MP"};
    adr k = {7, 6, "Jaipur", "Rajasthan"};
    adr m = {9, 17, "Bengaluru", "AP"};

    printf("Address of person 1\n");

    printf("House number = %d\n", t.houseNumber);
    printf("block = %d\n", t.block);
    printf("city = %s\n", t.city);
    printf("state = %s\n", t.state);

    printf("Address of person 2\n");

    printf("House number = %d\n", b.houseNumber);
    printf("block = %d\n", b.block);
    printf("city = %s\n", b.city);
    printf("state = %s\n", b.state);

    printf("Address of person 3\n");

    printf("House number = %d\n", h.houseNumber);
    printf("block = %d\n", h.block);
    printf("city = %s\n", h.city);
    printf("state = %s\n", h.state);

    printf("Address of person 4\n");

    printf("House number = %d\n", k.houseNumber);
    printf("block = %d\n", k.block);
    printf("city = %s\n", k.city);
    printf("state = %s\n", k.state);

    printf("Address of person 5\n");

    printf("House number = %d\n", m.houseNumber);
    printf("block = %d\n", m.block);
    printf("city = %s\n", m.city);
    printf("state = %s\n", m.state);

    return 0;
}