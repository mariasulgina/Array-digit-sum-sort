#include "array_processing.h"

int readArray(int* arr, int n) {
    int res = 0;

    assert(n >= 0 && n <= 20);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) == 0) {
            res = 1;
            break;
        }
    }

    return res;
}

void sumDigits(int* arrSum, int* arr, int n) {

    for (int i = 0; i < n; i++) {
        arrSum[i] = 0;
        int num = abs(arr[i]);
        
        while (num > 0) {
            arrSum[i] += num % 10;
            num /= 10;
        }
    }

}

void sortArray(int* arr, int* arrSum, int n) {
    for (int i = 0; i < (n - 1); i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            
            if (arrSum[j] > arrSum[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swap(&arrSum[j], &arrSum[j + 1]);
            }
        }
    }
}

void printArray(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        printf(" ");
    }
}

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
