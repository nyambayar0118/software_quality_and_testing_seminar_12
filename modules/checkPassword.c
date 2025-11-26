#include "checkPassword.h"
#include "hashValue.h"

bool checkPassword(const char *input, const char *expectedHash)
{
    // Buffer overflow protection
    if (strlen(input) >= 50)
    {
        return false;
    }

    char temp[50];
    strncpy(temp, input, 49);  // Use strncpy for safety
    temp[49] = '\0';  // Ensure null termination

    char *hash = reverseHash(temp);

    return strcmp(hash, expectedHash) == 0;
}
