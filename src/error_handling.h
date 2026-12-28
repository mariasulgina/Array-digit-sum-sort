#ifndef ERROR_HANDLING_H
#define ERROR_HANDLING_H

#include <stdio.h>
#include <stdlib.h>

enum {
    OK,
    INCORRECT_MATRIX_SIZE,
    INCORRECT_DATA,
    MEMORY_ERROR
};

void errorNotification(int res);

#endif