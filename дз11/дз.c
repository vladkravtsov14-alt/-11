#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define MAX_SIZE 100

int main() {
    
    setlocale(LC_ALL, "Russian");

    int arr[MAX_SIZE];
    int n;

    printf("Введите количество элементов массива: ");
    scanf("%d", &n);

    if (n <= 2) {
        printf("Для выполнения задания нужно минимум 3 элемента!\n");
        return 1;
    }

    printf("Введите %d целых чисел:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Ваш массив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    printf("Минимальный элемент: %d\n", min);
    printf("Максимальный элемент: %d\n", max);

    int totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
    }

    int result = totalSum - min - max;

    printf("Сумма всех элементов: %d\n", totalSum);
    printf("Сумма min + max: %d\n", min + max);
    printf("Сумма элементов без min и max: %d\n", result);

    system("pause");

    return 0;
}