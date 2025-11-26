#include "login.h"
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

#include "getData.h"
#include "checkUsername.h"
#include "checkPassword.h"

bool loginModule()
{
    printf("================ LOGIN WINDOW ================\n");

    char username[50];
    char password[50];

    // ---- USERNAME INPUT ----
    printf("Please enter your username:\n");
    scanf("%49s", username);  // Added buffer overflow protection

    // Use checkUsername function to find the user
    int matchIndex = checkUsername(username);

    if (matchIndex < 0)
    {
        printf("Username wrong!\n");
        return false;
    }

    // ---- PASSWORD INPUT ----
    printf("Please enter your password:\n");
    scanf("%49s", password);  // Added buffer overflow protection

    // Load users to get the password hash
    user *users = getUsers();

    // Check password hash
    if (!checkPassword(password, users[matchIndex].password))
    {
        printf("Password wrong!\n");
        free(users);
        return false;
    }

    printf("Login Successful! :D\n");

    free(users);
    return true;
}
