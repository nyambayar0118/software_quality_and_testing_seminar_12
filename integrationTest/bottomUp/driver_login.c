#include <stdio.h>
#include <stdbool.h>
#include "login.h"

int main()
{
    printf("=== LEVEL 4: FULL SYSTEM TEST ===\n");

    bool result = loginModule();
    printf("\nFinal Login Result: %s\n", result ? "SUCCESS" : "FAIL");

    return 0;
}
