#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#define PI 3.14159265358979323846

// Функція для обчислення площі довільного трикутника
void area(double *result, int a, int b, int c) {
    // Використовуємо формулу Герона
    double p = (a + b + c) / 2.0;
    *result = sqrt(p * (p - a) * (p - b) * (p - c));
}

// Функція для обчислення площі паралелограма
void area(double *result, int a, int b, double angle) {
    // Площа паралелограма: a * b * sin(angle)
    // angle в радіанах
    *result = a * b * sin(angle);
}

// Функція для обчислення площі кола
void area(double *result, int radius) {
    // Площа кола: π * r^2
    *result = PI * radius * radius;
}

// Функція для обчислення площі прямокутника
void area(double *result, int a, int b) {
    // Площа прямокутника: a * b
    *result = a * b;
}

int main() {
    int choice;
    double result;
    int a, b, c, radius;
    double angle;
    
    printf("Виберіть фігуру для обчислення площі:\n");
    printf("1. Довільний трикутник\n");
    printf("2. Паралелограм (кут в радіанах)\n");
    printf("3. Коло (через радіус)\n");
    printf("4. Прямокутник\n");
    printf("Ваш вибір: ");
    scanf("%d", &choice);
    
    switch(choice) {
        case 1: // Трикутник
            printf("Введіть сторони трикутника (цілі числа): ");
            scanf("%d %d %d", &a, &b, &c);
            
            // Перевірка чи існує трикутник
            if(a + b > c && a + c > b && b + c > a) {
                area(&result, a, b, c);
                printf("Площа трикутника: %.2f\n", result);
            } else {
                printf("Трикутник з такими сторонами не існує!\n");
            }
            break;
            
        case 2: // Паралелограм
            printf("Введіть сторони паралелограма (цілі числа): ");
            scanf("%d %d", &a, &b);
            printf("Введіть кут між сторонами в радіанах: ");
            scanf("%lf", &angle);
            
            area(&result, a, b, angle);
            printf("Площа паралелограма: %.2f\n", result);
            break;
            
        case 3: // Коло
            printf("Введіть радіус кола (ціле число): ");
            scanf("%d", &radius);
            
            if(radius > 0) {
                area(&result, radius);
                printf("Площа кола: %.2f\n", result);
            } else {
                printf("Радіус має бути додатнім числом!\n");
            }
            break;
            
        case 4: // Прямокутник
            printf("Введіть сторони прямокутника (цілі числа): ");
            scanf("%d %d", &a, &b);
            
            if(a > 0 && b > 0) {
                area(&result, a, b);
                printf("Площа прямокутника: %.2f\n", result);
            } else {
                printf("Сторони мають бути додатніми числами!\n");
            }
            break;
            
        default:
            printf("Невірний вибір!\n");
    }
    
    return 0;
}
