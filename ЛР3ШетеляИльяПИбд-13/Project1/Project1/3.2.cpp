#include <stdio.h>
#include <Windows.h>

void Task1()
{
    int n, m;
    int i, j;

    printf("Task1() START\n");

    do
    {
        printf("Введите количество строк N (от 1 до 9): ");
        scanf_s("%d", &n);
    } while (n < 1 || n > 9);

    do
    {
        printf("Введите количество столбцов M (от 1 до 9): ");
        scanf_s("%d", &m);
    } while (m < 1 || m > 9);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= m; j++)
        {
            printf("%d ", i * 10 + j);
        }

        printf("\n");
    }

    printf("Task1() FINISH\n");
}

void Task2()
{
    int i = 1;
    int j;

    printf("Task2() START\n");

    do
    {
        j = 1;

        do
        {
            printf("%4d", i * j);
            j++;
        } while (j <= 10);

        printf("\n");
        i++;
    } while (i <= 10);

    printf("Task2() FINISH\n");
}

void Task3()
{
    int n;
    int i;
    int j;

    printf("Task3() START\n");

    do
    {
        printf("Введите положительное число N: ");
        scanf_s("%d", &n);
    } while (n <= 0);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            printf("%d ", n);
        }

        printf("\n");
    }

    printf("Task3() FINISH\n");
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(CP_UTF8);

    int n = -1;

    do
    {
        printf("\n\n");
        printf("Выберите нужную вам операцию:\n");
        printf("1: Задача 1 (i * 10 + j)\n");
        printf("2: Задача 2 (Таблица Пифагора)\n");
        printf("3: Задача 3 (Рисунок по варианту)\n");
        printf("\n");
        printf("0: Выйти из программы\n");
        printf("Ваш выбор: ");

        scanf_s("%d", &n);

        printf("\n");

        switch (n)
        {
        case 1:
            Task1();
            break;

        case 2:
            Task2();
            break;

        case 3:
            Task3();
            break;

        case 0:
            printf("Программа завершена.\n");
            break;

        default:
            printf("Ошибка: выберите пункт от 0 до 3.\n");
            break;
        }

    } while (n != 0);

    return 0;
}