#ifndef GETDATA_H
#define GETDATA_H

typedef struct user
{
    char username[50];  // Fixed: using array instead of pointer
    char password[50];  // Fixed: using array instead of pointer
} user;

user *getUsers();
int getCount();

#endif
