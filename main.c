#include <stdio.h>
#include "login.h"

int main()
{
    if (loginModule())
    {
        printf("\n=== Welcome to the system! ===\n");
        return 0;
    }
    else
    {
        printf("\n=== Login failed. Access denied. ===\n");
        return 1;
    }
}
