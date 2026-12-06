#include <stdio.h>
#include <math.h>
#include <windows.h>

// Прототип функції
double calculateValue(double x);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double x;
    printf("Введіть значення x: ");
    scanf("%lf", &x);

    double result = calculateValue(x);
    printf("Результат: %.5lf\n", result);

    return 0;
}

// Реалізація функції
double calculateValue(double x) {
    if (x > 10.5) {
        return x + 2.0;
    } else if (x < -20.3) {
        return fabs(x); // Модуль для чисел типу double
    } else {
        return 3.14159;
    }
}
