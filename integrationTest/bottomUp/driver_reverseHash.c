#include <stdio.h>
#include "hashValue.h"

int main()
{
    printf("=== LEVEL 0: Testing reverseHash() ===\n");

    char *out1 = reverseHash("abc");
    printf("Input: abc | Output: %s | Expected: cba\n", out1);

    char *out2 = reverseHash("12345");
    printf("Input: 12345 | Output: %s | Expected: 54321\n", out2);

    char *out3 = reverseHash("");
    printf("Input: '' | Output: '%s' | Expected: ''\n", out3);

    return 0;
}
