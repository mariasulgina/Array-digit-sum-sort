#include <stdio.h>
#include <math.h>
#include "array_processing.h"
#include "error_handling.h"

void unitTests();
int matrixСomparison(int* arr1, int* arr2, int n);

int main(void) {
    unitTests();

    return 0;
}

void unitTests() {
    int errorCnt = 0;

    {
        //тесты для SumDigits

        int arr1[] = {1, 2, 45, 98, 4};
        int arr2[] = {87, 2, 45, 2, 4, 17};
        int arr3[] = {1, 2, 45, -98, 9};
        int arr4[] = {1, 1, 1, 1, 1, 1, 1};

        int arrSum1[5];
        int arrSum2[6];
        int arrSum3[5];
        int arrSum4[7];

        int arr1Res[] = {1, 2, 9, 17, 4};
        int arr2Res[] = {15, 2, 9, 2, 4, 8};
        int arr3Res[] = {1, 2, 9, 17, 9};
        int arr4Res[] = {1, 1, 1, 1, 1, 1, 1};

        sumDigits(arrSum1, arr1, 5);
        sumDigits(arrSum2, arr2, 6);
        sumDigits(arrSum3, arr3, 5);
        sumDigits(arrSum4, arr4, 7);
        
        if (matrixСomparison(arrSum1, arr1Res, 5) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arrSum2, arr2Res, 6) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arrSum3, arr3Res, 5) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arrSum4, arr4Res, 7) != 0) {
            errorCnt += 1;
        }
    }

    {
        //тесты для SortArray

        int arr1[] = {1, 2, 4, 45, 98};
        int arr2[] = {87, 2, 45, 2, 4, 17};
        int arr3[] = {1, 2, 45, 98, 9};
        int arr4[] = {-1, 2, 45, -98, 9};
        int arr5[] = {1, 1, 1, 1, 1, 1, 1};
        int arr6[] = {29, 28, 27, 26, 25, 23, 22};

        int arrSum1[] = {1, 2, 4, 9, 17};
        int arrSum2[] = {15, 2, 9, 2, 4, 8};
        int arrSum3[] = {1, 2, 9, 17, 9};
        int arrSum4[] = {1, 2, 9, 17, 9};
        int arrSum5[] = {1, 1, 1, 1, 1, 1, 1};
        int arrSum6[] = {11, 10, 9, 8, 7, 5, 4};

        int arr1Res[] = {1, 2, 4, 45, 98};
        int arr2Res[] = {2, 2, 4, 17, 45, 87};
        int arr3Res[] = {1, 2, 45, 9, 98};
        int arr4Res[] = {-1, 2, 45, 9, -98};
        int arr5Res[] = {1, 1, 1, 1, 1, 1, 1};
        int arr6Res[] = {22, 23, 25, 26, 27, 28, 29};

        sortArray(arr1, arrSum1, 5);
        sortArray(arr2, arrSum2, 6);
        sortArray(arr3, arrSum3, 5);
        sortArray(arr4, arrSum4, 5);
        sortArray(arr5, arrSum5, 7);
        sortArray(arr6, arrSum6, 7);
        
        if (matrixСomparison(arr1, arr1Res, 5) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arr2, arr2Res, 6) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arr3, arr3Res, 5) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arr4, arr4Res, 5) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arr5, arr5Res, 7) != 0) {
            errorCnt += 1;
        }

        if (matrixСomparison(arr6, arr6Res, 7) != 0) {
            errorCnt += 1;
        }
    }

    printf("Количество ошибок: %d", errorCnt);
}

int matrixСomparison(int* arr1, int* arr2, int n) {
    int res = 0;

    for (int i = 0; i < n; i++) {
        if (arr1[i] != arr2[i]) {
            res = 1;
            break;
        }
    }

    return res;
}
