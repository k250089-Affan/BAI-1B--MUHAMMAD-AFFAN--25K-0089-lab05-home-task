#include <stdio.h>
#include <string.h>

int main() {
    char username[30], password[30];
    char savedusername[] = "affan";
    char savedpassword[] = "affan123";

    printf("Enter username: ");
    scanf("%s", username);

    if (strcmp(username, savedusername) == 0) {
        printf("Enter password: ");
        scanf("%s", password);

        if (strcmp(password, savedpassword) == 0) {
            printf("Login successful");
        } else {
            printf("Incorrect password");
        }
    } else {
        printf("Username not found");
    }

    return 0;
}

