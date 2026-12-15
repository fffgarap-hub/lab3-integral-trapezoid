#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
float f(float x) {
    return(2 * x * x * x + 4 * x + 16);
}
float Pervo(float x) {
    return(x * x * x * x / 2 + 2 * x * x + 16 * x);
}
float trapezoid(float a, float b, float h) {
    int n = (int)((b - a) / h + 0.5f);
    h = (b - a) / n;
    float area = 0.0;
    for (int i = 0; i < n; i++) {
        float x1 = a + i * h;
        float x2 = a + (i + 1) * h;
        float y1, y2;
        if (f(x1) > 0) {
            y1 = f(x1);
        }
        else {
            y1 = 0;
        }
        if (f(x2) > 0) {
            y2 = f(x2);
        }
        else {
            y2 = 0;
        }
        area += h * (y1 + y2) / 2.0;
    }
    return area;
}
void Error(int er) {
    system("cls");
    printf("\n\t\tТы оказался в комнате ошибок :(\n\n");
    printf("\nПотому что... \n");
    switch (er) {
    case 1: {
        printf("Не ввёл пределы или/и шаг интегрирования :3\n\n");
        system("pause");
        break;
    }
    case 2: {
        printf("Не расчитал площадь фигуры >:(\n\n");
        system("pause");
        break;
    }
    case 3: {
        printf("Ввёл отрицательный шаг ;)\n\n");
        system("pause");
        break;
    }
    case 4: {
        printf("Предел интегрирование меньше -1.659 \n\n");
        system("pause");
        break;
    }
    default: {
        printf("\nЯ не знаю что ты нарушил, но что-то пошло не так ?:o?\n\n");
        system("pause");
        break;
    }
    }
}
int main() {
    setlocale(LC_ALL, "Rus");
    char choice;
    int Vib = 1;
    float up = 0, low = 0;
    float step = 0;
    float Tra = 0;
    float Chis = 0;
    float Abs = 0;
    float Otn = 0;
    do {
        system("cls");
        printf("\n\t\tМЕНЮ:\n\n");
        if (Vib == 1) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (1) Ввод пределов интегрирования (%f, %f)\n", low, up);
        if (Vib == 2) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (2) Ввод шага интегрирования (%f)\n", step);
        if (Vib == 3) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (3) Информации о функции и корне\n");
        if (Vib == 4) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (4) Численный расчёт: (%f)\n", Tra);
        if (Vib == 5) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (5) Расчёт точного значения: (%f)\n", Chis);
        if (Vib == 6) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (6) Абсолютная и относительная погрешности\n");
        if (Vib == 7) {
            printf("->");
        }
        else {
            printf("  ");
        }
        printf(" (7) Выход\n");
        printf("\n");
        printf("\nВыберите действие: 1-7 или запустите нажатием на 'W':\n");
        if (scanf("%c", &choice) != 1) {
            while (getchar() != '\n');
            continue;
        }
        if (isdigit(choice)) {
            Vib = choice - '0';
        }
        if (choice == 'w' || choice == 'W') {
            switch (Vib) {
            case 1: {
                printf("Введите нижний и верхний пределы интегрирования:\n");
                scanf("%f %f", &low, &up);
                if (low > up) {
                    float swaper = low;
                    low = up;
                    up = swaper;
                }
                if (low < -1.659) {
                    Error(4);
                }
                system("pause");
                break;
            }
            case 2: {
                printf("Введите шаг интегрирования:\n");
                scanf("%f", &step);
                if (step < 0) {
                    step = 0;
                    Error(3);
                    break;
                }
                system("pause");
                break;
            }
            case 3: {
                printf("Функция:         f(x) = 2*x^3 + 4*x + 16\n");
                printf("Первообразная:   F(x) = x^4/2 + 2*x^2 + 16*x + C\n");
                printf("Приближённое значение корня: x0 ~ -1.659\n\n");
                system("pause");
                break;
            }
            case 4: {
                if ((low == 0 && up == 0) || step == 0) {
                    Error(1);
                    break;
                }
                printf("Численный расчёт определённого интеграла методом трапеций:\n");
                Tra = trapezoid(low, up, step);
                printf("%f\n", Tra);
                system("pause");
                break;
            }
            case 5: {
                if ((low == 0 && up == 0) || step == 0) {
                    Error(1);
                    break;
                }
                printf("Расчёт точного значения\n");
                Chis = Pervo(up) - Pervo(low);
                printf("%f\n", Chis);
                system("pause");
                break;
            }
            case 6: {
                if (Chis == 0 && Tra == 0) {
                    Error(2);
                    system("pause");
                    break;
                }
                Abs = Chis - Tra;
                if (Abs < 0) {
                    Abs = -Abs;
                }
                Otn = Abs / Chis * 100;
                printf("Абсолютная погрешность = %f\n", Abs);
                printf("Относительная погрешность = %f%%\n", Otn);
                system("pause");
                break;
            }
            case 7: {
                return 0;
            }
            default: break;
            }
        }
    }
    while (1);
    return 0;
}
