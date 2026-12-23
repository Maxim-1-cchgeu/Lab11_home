# Домашнее задание к работе 11
## Условие задачи
С одномерным массивом, состоящим из n вводимых с клавиатуры положительных и отрицательных целых чисел выполнить следующие вычисления:
сумму элементов массива, расположенных между первым и последним положительными элементами.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Ввести значения:
   - `n` — количество чисел.
3. Установить начальные значения:
   - `start` := -1 индекс первого положительного числа
   - `end` := -1 - индекс последнего положительного числа
4. Цикл-счетчик (`i` := 0; `i` <= `n`; `i` := `i` + 1):  
&emsp;5. Ввести целое число в `numbers[i]`  
&emsp;6. Если `numbers[i]` > 0:  
&emsp;&emsp;7. Если `start` < 0:  
&emsp;&emsp; - `start` := i   
&emsp;&emsp; - `end` := i  
8. Установить начальное значение: `sum` = 0
9. Цикл-счетчик (`i` := `start` + 1; `i` <= `end`; `i` := `i` + 1):
&emsp;10. `sum` := `sum` + `numbers[i]`
11. Вывести результат: `sum`
12. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab11_home_flowchart.png)

## 2. Реализация программы

```C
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
```
## 3. Результаты работы программы

Введите количество чисел > 5  
numbers\[0\] = 0  
numbers\[1\] = 3  
numbers\[2\] = 6  
numbers\[3\] = -4  
numbers\[4\] = 6  
Сумма: 2

## 4. Информация о разработчике

бТИИ-261 Иголкин Максим Александрович
