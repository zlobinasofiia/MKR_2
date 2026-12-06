#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float a, b, c;

    printf("Введіть три дійсних числа через пробіл: ");
    scanf("%f %f %f", &a, &b, &c);

    float max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }

    printf("Найбільше значення: %.4f\n", max);

    return 0;
}
