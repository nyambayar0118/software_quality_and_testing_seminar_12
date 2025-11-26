#ifndef CHECKPASSWORD_H
#define CHECKPASSWORD_H

#include <stdbool.h>
#include <string.h>
#include "getData.h"

bool checkPassword(const char *input, const char *expectedHash);

#endif
