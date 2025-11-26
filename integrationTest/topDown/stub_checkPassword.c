#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// STUB: Simulate password check
bool checkPassword(const char *input, const char *expectedHash)
{
    printf("[STUB] checkPassword('%s') called\n", input);

    // Accept only "12345" as correct password
    if (strcmp(input, "12345") == 0)
        return true;

    return false;
}
