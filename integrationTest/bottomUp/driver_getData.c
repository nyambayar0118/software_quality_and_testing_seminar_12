#include <stdio.h>
#include "getData.h"

int main()
{
    printf("=== LEVEL 2: Testing getData() ===\n");

    int count = getCount();
    printf("User count: %d\n", count);

    user *list = getUsers();
    printf("Loaded users:\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d: %s | %s\n", i, list[i].username, list[i].password);
    }

    free(list);
    return 0;
}
