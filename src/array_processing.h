#ifndef ARRAY_PROCESSING_H
#define ARRAY_PROCESSING_H

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "error_handling.h"

int readArray(int* arr, int n);
void sumDigits(int* arrSum, int* arr, int n);
void sortArray(int* arr, int* arrSum, int n);
void printArray(int* arr, int n);
void swap(int* a, int* b);

#endif