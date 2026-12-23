#include <stdio.h>
#include <locale.h>

int sum_between(int *numbers, int start, int end);

int main()
{
    setlocale(LC_CTYPE, "RUS.UTF-8");

    int n;
    printf("Введите количество чисел > ");
    scanf("%d", &n);

    int numbers[n];

    int start = -1;
    int end = -1;

    for (int i = 0; i < n; i++)
    {
        printf("numbers[%d] = ", i);
        scanf("%d", &numbers[i]);

        if (numbers[i] > 0)
        {
            if (start < 0) start = i;
            end = i;
        }
    }

    printf("Сумма: %d\n", sum_between(numbers, start, end));

    return 0;
}

int sum_between(int *numbers, int start, int end)
{
    int sum = 0;
    for (int i = start + 1; i < end; i++)
    {
        printf("%d\n", i);
        sum += numbers[i];
    }

    return sum;
}
