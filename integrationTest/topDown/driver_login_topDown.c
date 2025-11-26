#include <stdio.h>
#include <stdbool.h>
#include "../../headers/login.h"

// RUN LOGIN WITH STUBS
int main()
{
    printf("=== TOP-DOWN TEST: loginModule() ===\n");
    printf("Enter username: john\n");
    printf("Enter password: 12345\n\n");

    bool result = loginModule();

    printf("\nFinal Result: %s\n", result ? "SUCCESS" : "FAIL");
    return 0;
}
