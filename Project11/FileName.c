#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#define N 10
#define M 100

/* Задание 1: замена отрицательных элементов нулями */
void Task1(void) {
    float A[N], B[N];
    float sum = 0.0f;

    printf("\n=== Задание 1 ===\n");
    printf("Введите %d вещественных чисел:\n", N);

    for (int i = 0; i < N; i++) {
        printf("A[%d] = ", i);
        if (scanf("%f", &A[i]) != 1) {
            printf("Ошибка ввода числа.\n");
            return;
        }
    }

    for (int i = 0; i < N; i++) {
        B[i] = A[i];
        if (B[i] < 0.0f) {
            B[i] = 0.0f;
        }
        sum += B[i];
    }

    printf("\n%5s %12s %12s\n", "N", "A[i]", "B[i]");
    for (int i = 0; i < N; i++) {
        printf("%5d %12.2f %12.2f\n", i + 1, A[i], B[i]);
    }
    printf("Среднее арифметическое B: %.2f\n", sum / N);
}

/* Функция из практической работы № 8: f(x) = 1.8*x^2 - sin(10*x) */
double Function(double x) {
    return 1.8 * x * x - sin(10.0 * x);
}

/* Заполнение массива из 100 значений на отрезке [0.2; 2.2] */
void FillArray(float A[], int size, double xStart, double xEnd) {
    double h = (xEnd - xStart) / (size - 1);
    for (int i = 0; i < size; i++) {
        double x = xStart + i * h;
        A[i] = (float)Function(x);
    }
}

/* Собственная функция обработки массива по заданию 2 */
void ProcessArray(const float A[], int size) {
    int positive = 0;
    int negative = 0;
    float sumPositive = 0.0f;
    float sumNegative = 0.0f;

    for (int i = 0; i < size; i++) {
        if (A[i] > 0.0f) {
            positive++;
            sumPositive += A[i];
        }
        else if (A[i] < 0.0f) {
            negative++;
            sumNegative += A[i];
        }
    }

    printf("Количество положительных элементов: %d\n", positive);
    printf("Количество отрицательных элементов: %d\n", negative);
    printf("Сумма положительных элементов: %.4f\n", sumPositive);
    printf("Сумма отрицательных элементов: %.4f\n", sumNegative);
    if (positive > 0) {
        printf("Среднее положительных элементов: %.4f\n", sumPositive / positive);
    }
    else {
        printf("Среднее положительных элементов не определено (их нет).\n");
    }
}

void Task2(void) {
    float A[M];
    const double xStart = 0.2;
    const double xEnd = 2.2;
    const double h = (xEnd - xStart) / (M - 1);

    FillArray(A, M, xStart, xEnd);

    printf("\n=== Задание 2 ===\n");
    printf("f(x) = 1.8*x*x - sin(10*x), x от %.1f до %.1f\n", xStart, xEnd);
    printf("%5s %12s %12s\n", "N", "x", "f(x)");
    for (int i = 0; i < M; i++) {
        printf("%5d %12.4f %12.4f\n", i + 1, xStart + i * h, A[i]);
    }
    printf("\n");
    ProcessArray(A, M);
}

/* Задание 3, вариант 27: произведение элементов после минимального. */
void Task3(void) {
    float A[N];
    int minIndex = 0;
    double product = 1.0;

    printf("\n=== Задание 3 (вариант 27) ===\n");
    printf("Введите %d вещественных чисел:\n", N);
    for (int i = 0; i < N; i++) {
        printf("A[%d] = ", i);
        if (scanf("%f", &A[i]) != 1) {
            printf("Ошибка ввода числа.\n");
            return;
        }
    }

    for (int i = 1; i < N; i++) {
        if (A[i] < A[minIndex]) {
            minIndex = i;
        }
    }

    printf("Минимальный элемент: A[%d] = %.2f\n", minIndex, A[minIndex]);
    if (minIndex == N - 1) {
        printf("После минимального элемента нет элементов.\n");
        return;
    }

    for (int i = minIndex + 1; i < N; i++) {
        product *= A[i];
    }
    printf("Произведение элементов после минимума: %.6f\n", product);
}

int main(void) {
    setlocale(LC_ALL, "RU");
    Task1();
    Task2();
    Task3();
    return 0;
}
