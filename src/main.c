#include "array_processing.h"
#include "error_handling.h"

int main(void) {
    int n, res = OK;
    int* arr = NULL;
    int* arrSum = NULL;

    if (scanf("%d", &n) != 1 || n > 20 || n <= 0) {
        res = INCORRECT_MATRIX_SIZE;
        errorNotification(res);
    } else {
        arr = (int*)malloc(n * sizeof(int));
        arrSum = (int*)malloc(n * sizeof(int));
        
        if (arr == NULL || arrSum == NULL) {
            res = MEMORY_ERROR;
            errorNotification(res);
        } else {
            res = readArray(arr, n);
            if (res != OK) {
                res = INCORRECT_DATA;
                errorNotification(res);
            } else {
                sumDigits(arrSum, arr, n);
                sortArray(arr, arrSum, n);
                printArray(arr, n);
            }
        }
    }

    if (arr != NULL) {
        free(arr);
    }
    if (arrSum != NULL) {
        free(arrSum);
    }

    return res;
}
