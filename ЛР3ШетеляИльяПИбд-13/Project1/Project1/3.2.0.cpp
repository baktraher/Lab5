#include <stdio.h>
#include <Windows.h>

void Task1()
{
    printf("Task1() START\n");

    printf("Task1() FINISH\n");
}

void Task2()
{
    printf("Task2() START\n");

    printf("Task2() FINISH\n");
}

void Task3()
{
    printf("Task3() START\n");

    printf("Task3() FINISH\n");
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(CP_UTF8);

    int n = -1;

    do
    {
        printf("\n");
        printf("\n");
        printf("Выберите нужную вам операцию:\n");
        printf("1: Задача 1 (i * 10 + j)\n");
        printf("2: Задача 2 (Таблица Пифагора)\n");
        printf("3: Задача 3 (Рисунок по варианту)\n");
        printf("\n");
        printf("0: Выйти из программы\n");

        scanf_s("%d", &n);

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
        }

    } while (n != 0);

    return 0;
}