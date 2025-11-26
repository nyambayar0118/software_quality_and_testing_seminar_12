#include "getData.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int getCount()
{
    FILE *dataFile = fopen("./users.txt", "r");
    if (!dataFile)
    {
        printf("Error: Cannot open users.txt\n");
        exit(1);
    }

    int n = 0;
    fscanf(dataFile, "%d", &n);
    fclose(dataFile);

    return n;
}

user *getUsers()
{
    FILE *dataFile = fopen("./users.txt", "r");
    if (!dataFile)
    {
        printf("Error: Cannot open users.txt\n");
        exit(1);
    }

    int n;
    fscanf(dataFile, "%d", &n);

    user *users = malloc(sizeof(user) * n);
    if (!users)
    {
        printf("Error: Memory allocation failed.\n");
        fclose(dataFile);
        exit(1);
    }

    for (int i = 0; i < n; i++)
    {
        // %49[^,] reads up to 49 characters until comma (buffer overflow protection)
        // then %49s reads password up to 49 characters
        fscanf(dataFile, " %49[^,], %49s",
               users[i].username,
               users[i].password);
    }

    fclose(dataFile);
    return users;
}
