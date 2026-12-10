#include <stdio.h>

int FindFirstZeroBitRight(int a) {
    int totalBits = sizeof(int) * 8;
    unsigned int ua = (unsigned int)a;

    for (int i = 0; i < totalBits; i++) {
        if (((ua >> i) & 1) == 0) {
            return i;
        }
    }

    return -1;
}

int main() {
    int number;
    printf("Введите целое число: ");
    
    if (scanf("%d", &number) != 1) {
        printf("Ошибка: нужно ввести целое число.\n");
        return 1;
    }

    int position = FindFirstZeroBitRight(number);

    if (position != -1) {
        printf("Номер первого справа нулевого бита в числе %d равен: %d\n", number, position);
    } else {
        printf("В числе %d нет нулевых битов (все биты равны 1).\n", number);
    }

    return 0;
}

