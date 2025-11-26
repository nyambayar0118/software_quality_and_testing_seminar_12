#include "hashValue.h"
#include <string.h>

char *reverseHash(const char *input)
{
    static char out[50];
    strcpy(out, input);

    int start = 0, end = strlen(out) - 1;

    while (start < end)
    {
        char t = out[start];
        out[start] = out[end];
        out[end] = t;
        start++;
        end--;
    }
    return out;
}
