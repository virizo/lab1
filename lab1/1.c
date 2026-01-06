/*#include <stdio.h>
#pragma warning (disable: 4996)

int fibonacci() {
    int n = 0, first = 0, second = 1, next;
    for (int i = 0; i < n; i++) {
        if (i <= 1)
            next = i;
        else {
            next = first + second;
            first = second; //сдвигаем по последовательности first
            second = next;
        }
    }
    return 0;
}

int main()
{
    

    int value1, value2, value3;
    printf("enter 3 numbers:");
    if (scanf("%d%d%d", &value1, &value2, &value3) != 3) {
        printf("error input.\n");
        return 1;
    }
    if (value1 < 0 || value2 < 0 || value3 < 0) {
        printf("error input.\n");
        return 1;
    }

    //стороны треугольников
    if (value1 + value2 > value3 ||
        value2 + value3 > value1 ||
        value1 + value3 > value2) {
        printf("values form traingles.\n");
    }
    else {
        printf("values dont form traingles.\n");
    }
    //стороной прямоугольного треугольника
    if (value1 * value1 + value2 * value2 == value3 * value3 ||
        value2 * value2 + value3 * value3 == value1 * value1 ||
        value1 * value1 + value3 * value3 == value2 * value2) {
        printf("values form right traingles.\n");
    }
    else {
        printf("values dont form right traingles.\n");
    }

    // арифметическая прогрессия
    if (value1 - value2 == value3 - value1 ||
        value1 - value3 == value2 - value1 ||
        value2 - value1 == value3 - value2 ||
        value2 - value3 == value1 - value2 ||
        value3 - value2 == value1 - value3 ||
        value3 - value1 == value2 - value3) {
        printf("values form arifmetic progression.\n");
    }
    else {
        printf("values dont form arifmetic progression.\n");
    }

    // геометрическая прогрессия

    if (value1 * value1 == value2 * value3 ||
        value2 * value2 == value1 * value3 ||
        value3 * value3 == value1 * value2) {
        printf("values form geometric progression.\n");
    }
    else {
        printf("values dont form geometric progression.\n");
    }

    // последовательность Фибоначчи
    if (fibonacci(value1) && fibonacci(value2) && fibonacci(value3))
        printf("values form an element of fibonacci");
    else
        printf("values dont form an element of fibonacci");

    // подряд идущие элементы последовательности Фибоначчи

    if (value1 + value2 == value3 ||
        value2 + value3 == value1 ||
        value1 + value3 == value2) {
        printf("values are consesutive");
    }
    else {
        printf("values are consesutive");
    }
    return 0;
}*/
