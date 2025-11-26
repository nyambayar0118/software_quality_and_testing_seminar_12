#include "checkUsername.h"
#include <stdlib.h>

int checkUsername(char *userInput)
{
    user *users = NULL;
    int userCount;
    userCount = getCount();
    users = getUsers();

    int foundIndex = -1;
    for (int i = 0; i < userCount; i++)
    {
        if (strcmp(userInput, users[i].username) == 0)
        {
            foundIndex = i;
            break;
        }
    }

    free(users);  // Added: free allocated memory
    return foundIndex;
}
