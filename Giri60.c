#include <stdio.h> 
#include <string.h>
// add salt "123" at end of password by user.
void salting(char password[]);

int main() {
    char password[100];
    scanf("%s", password);
    salting(password);
     
}

void salting(char password[]) {
    char salt[] = "123";
    char newPass[200];

    strcpy(newPass, password); // newPass = "test"
    strcat(newPass, salt); //newPass = "test" + "123";
    puts(newPass);
}