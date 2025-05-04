#include <stdio.h>
#include <string.h>

#define USERNAME "Himanshu"
#define PASSWORD "Himanshu123"

int main() {
    char inputUsername[50], inputPassword[50];
    printf("Enter username: ");
    scanf("%s", inputUsername);
    printf("Enter password: ");
    scanf("%s", inputPassword);
    if (strcmp(inputUsername, USERNAME) == 0 && strcmp(inputPassword,
        PASSWORD) == 0) { printf("Access Granted.\n");
    } else {
        printf("Invalid Username or Password.\n");
    }
    return 0;
} 