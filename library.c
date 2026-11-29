#include "library.h"

#include <stdio.h>


void log(const char *tag, const char *message) {
    printf("Tag: %s message: %s\n", tag, message);
}
