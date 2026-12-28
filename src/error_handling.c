#include "error_handling.h"

void errorNotification(int res) {
    if (res == INCORRECT_MATRIX_SIZE) {
        printf("Некорректный размер массива\n");
    } else if (res == INCORRECT_DATA) {
        printf("Некорректные данные\n");
    } else if (res == MEMORY_ERROR) {
        printf("Ошибка выделения памяти\n");
    } 
}
