#include <stdio.h>
#include <string.h>

// STUB: Simulate username lookup
int checkUsername(char *userInput)
{
    printf("[STUB] checkUsername('%s') called\n", userInput);

    if (strcmp(userInput, "john") == 0)
        return 0; // Pretend username exists at index 0

    return -1; // Pretend all other usernames do not exist
}
