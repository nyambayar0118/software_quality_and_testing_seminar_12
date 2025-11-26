#include <stdio.h>
#include "checkUsername.h"

int main()
{
    printf("=== LEVEL 3: Testing checkUsername() ===\n");

    printf("Looking for 'teacher' → Expected index 0\n");
    printf("Result index: %d\n", checkUsername("teacher"));

    printf("Looking for 'Nyambayar' → Expected index 1\n");
    printf("Result index: %d\n", checkUsername("Nyambayar"));

    printf("Looking for 'wrong' → Expected -1\n");
    printf("Result index: %d\n", checkUsername("wrong"));

    return 0;
}
