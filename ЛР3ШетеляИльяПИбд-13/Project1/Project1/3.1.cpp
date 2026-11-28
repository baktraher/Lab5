#include <stdio.h>
#include <windows.h>
void print1_10()
{
    int a = 1;
    do
    {
        printf("%d ", a);
        a += 1;
    } while (a <= 10);
}
void print10_1()
{
    int a = 10;
    do
    {
        printf("%d ", a);
        a -= 1;
    } while (a >= 1);
}
void print5Odds()
{
    int a = 1;
    int i = 1;
    do
    {
        printf("%d ", a);
        a += 2;
        i += 1;
    } while (i <= 5);
}
void print100_10_while()
{
    int a = 100;
    while (a >= 10)
    {
        printf("%d ", a);
        a -= 10;
    }
}
void print1000_100_while()
{
    int a = 1000;
    while (a >= 100)
    {
        printf("%d ", a);
        a -= 100;
    }
}
// 3.1.4
void printBank()
{
    int s, n;
    int i = 0;
    printf("Введите начальную сумму S: ");
    scanf_s("%d", &s);
    printf("Введите процентную ставку N (в процентах): ");
    scanf_s("%d", &n);
    while (i <= 10)
    {
        printf("Через %d лет: %d\n", i, s);
        s = s + s * n / 100;
        i += 1;
    }
}
// 3.1.5
void print1000_0_stepN()
{
    int a = 1000;
    int n;
    printf("Введите ваш номер по журналу N: ");
    scanf_s("%d", &n);
    if (n <= 0)
    {
        printf("N должно быть больше нуля.\n");
        return;
    }
    while (a >= 0)
    {
        printf("%d ", a);
        a -= n;
    }
}
// 3.1.6
void printFactorials()
{
    int n;
    int i = 1;
    unsigned long long factorial = 1;
    printf("Введите количество факториалов N: ");
    scanf_s("%d", &n);
    if (n <= 0)
    {
        printf("N должно быть больше нуля.\n");
        return;
    }
    while (i <= n)
    {
        factorial *= i;
        printf("%llu ", factorial);
        i += 1;
    }
}
// 3.1.7
void printFibonacci()
{
    int n;
    int i = 1;
    unsigned long long a = 1;
    unsigned long long b = 1;
    unsigned long long next;
    printf("Введите количество чисел Фибоначчи N: ");
    scanf_s("%d", &n);
    if (n <= 0)
    {
        printf("N должно быть больше нуля.\n");
        return;
    }
    while (i <= n)
    {
        printf("%llu ", a);
        next = a + b;
        a = b;
        b = next;
        i += 1;
    }
}
// 3.1.9: цикл реализован при помощи if и goto
void print1_10_goto()
{
    int a = 1;
start1:
    printf("%d ", a);
    a += 1;
    if (a <= 10)
        goto start1;
}
// 3.1.10: несколько циклов реализованы при помощи if и goto
void print10_1_goto()
{
    int a = 10;
start2:
    printf("%d ", a);
    a -= 1;
    if (a >= 1)
        goto start2;
}
void print5Odds_goto()
{
    int a = 1;
    int i = 1;
start3:
    printf("%d ", a);
    a += 2;
    i += 1;
    if (i <= 5)
        goto start3;
}
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(CP_UTF8);
    int n;
    do
    {
        printf("\n\n");
        printf("Выберите нужную вам операцию:\n");
        printf("1: Вывести числа от 1 до 10\n");
        printf("2: Вывести числа от 10 до 1\n");
        printf("3: Вывести 5 первых нечетных чисел начиная с 1\n");
        printf("11: Вывести числа от 100 до 10 с шагом 10\n");
        printf("12: Вывести числа от 1000 до 100 с шагом 100\n");
        printf("13: Рост суммы на счёте\n");
        printf("20: Вывести числа от 1000 до 0 с шагом N\n");
        printf("21: Вывести N первых факториалов\n");
        printf("22: Вывести N первых чисел Фибоначчи\n");
        printf("23: Вывести числа от 1 до 10 через IF GOTO\n");
        printf("24: Вывести числа от 10 до 1 через IF GOTO\n");
        printf("25: Вывести 5 первых нечетных чисел через IF GOTO\n");
        printf("\n");
        printf("0: Выйти из программы\n");
        scanf_s("%d", &n);
        switch (n)
        {
        case 1:
            print1_10();
            break;
        case 2:
            print10_1();
            break;
        case 3:
            print5Odds();
            break;
        case 11:
            print100_10_while();
            break;
        case 12:
            print1000_100_while();
            break;
        case 13:
            printBank();
            break;
        case 20:
            print1000_0_stepN();
            break;
        case 21:
            printFactorials();
            break;
        case 22:
            printFibonacci();
            break;
        case 23:
            print1_10_goto();
            break;
        case 24:
            print10_1_goto();
            break;
        case 25:
            print5Odds_goto();
            break;
        default:
            if (n != 0)
                printf("Такого пункта меню нет.\n");
            break;
        }
    } while (n != 0);
    return 0;
}