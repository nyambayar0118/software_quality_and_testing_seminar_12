#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "getData.h"

// Provide fake data
static user fakeUsers[1] = {
    {"john", "54321"} // expectedHash not really used in stubs
};

// STUB: return count 1 always
int getCount()
{
    printf("[STUB] getCount() called\n");
    return 1;
}

// STUB: return fake user array
user *getUsers()
{
    printf("[STUB] getUsers() called\n");
    user *list = malloc(sizeof(user));
    strcpy(list[0].username, "john");
    strcpy(list[0].password, "54321");
    return list;
}
