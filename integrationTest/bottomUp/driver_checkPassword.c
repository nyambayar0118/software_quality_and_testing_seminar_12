#include <stdio.h>
#include <stdbool.h>
#include "checkPassword.h"

int main()
{
    printf("=== LEVEL 1: Testing checkPassword() ===\n");

    // "abc" hashed = "cba"
    printf("Test 1: correct (abc vs cba)\n");
    printf("Result: %s\n",
           checkPassword("abc", "cba") ? "PASS" : "FAIL");

    printf("Test 2: wrong password\n");
    printf("Result: %s\n",
           checkPassword("abc", "zzz") ? "FAIL (wrong!)" : "PASS");

    printf("Test 3: long password (should fail)\n");
    char big[60];
    memset(big, 'A', 59);
    big[59] = '\0';
    printf("Result: %s\n",
           checkPassword(big, "whatever") ? "FAIL" : "PASS");

    return 0;
}
