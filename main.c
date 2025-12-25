#include <stdio.h>
#include <stdlib.h>
#include "head.h"
// Вариант 9

int main()
{
    printf("How many lines you want write?\n"); // Узнаем сколько уравнений прямой нужно пользователю
    int n;
    scanf("%d", &n);
    float *arrLine = malloc(2 * n * sizeof(float)); //Создаем массив под это дело
    for (int i = 0; i < n; i++)
    {
        printf("Write x1 for line %d:\n", i + 1); // Снимаем данные точек
        float x1;
        scanf("%f", &x1);
        printf("Write y1 for line %d:\n", i + 1);
        float y1;
        scanf("%f", &y1);
        printf("Write x2 for line %d:\n", i + 1);
        float x2;
        scanf("%f", &x2);
        printf("Write y2 for line %d:\n", i + 1);
        float y2;
        scanf("%f", &y2);
        Line lin = initLine(x1, y1, x2, y2); // Создаем структуру
        float k = eqLineK(&lin);
        float b = eqLineB(&lin, k); // Считаем уравнение прямой и добавляем в массив реультаты
        arrLine[2 * i] = k;
        arrLine[2 * i + 1] = b;
    }
    for (int i = 0; i < 2 * n; i = i + 2) // Выводим
    {
        int counter = (i / 2) + 1;
        printf("%d. y =  %fx + %f\n", counter, arrLine[i], arrLine[i + 1]);
    }
    free(arrLine);
}
