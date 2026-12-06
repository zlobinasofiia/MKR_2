#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

#define SIZE 10

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int arr[SIZE];
    srand(time(NULL)); // Ініціалізація генератора випадкових чисел

    printf("Масив: ");
    for (int i = 0; i < SIZE; i++)
    {
        // Випадкове число в діапазоні [100; 200]
        arr[i] = 100 + rand() % 101;
        printf("%d ", arr[i]);
    }
    printf("\n");

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    int sum = min + max;
    printf("Мінімальний елемент: %d\n", min);
    printf("Максимальний елемент: %d\n", max);
    printf("Сума min + max: %d\n", sum);

    return 0;
}
