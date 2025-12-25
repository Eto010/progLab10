#include <stdio.h>
#include <stdlib.h>
// Вариант 9
struct Line // Собственно, вот сама структура
{
    float x1;
    float x2;
    float y1;
    float y2;
};

float eqLineK(struct Line *lin) // Вычисляем k из kx + b
{
    float k = (lin->y2 - lin->y1) / (lin->x2 - lin->x1); 
    return k;
};

float eqLineB(struct Line *lin, float k) // Вычисляем b из kx + b
{
    float b1 = lin->y1 - k * lin->x1;
    float b2 = lin->y2 - k * lin->x2; 
    if (b1 == b2)
    {
        return b1;
    }
};

struct Line initLine(float x1, float y1, float x2, float y2) //Инициализируем Line
{
    struct Line lin;
    lin.x1 = x1;
    lin.x2 = x2;
    lin.y2 = y2;
    lin.y1 = y1;
    return lin;
};

int main()
{
    printf("How many lines you want write?\n"); // Узнаем сколько уравнений прямой нужно пользователю
    int n;
    scanf("%d", &n);
    float *arrLine = malloc(2 * n * sizeof(float)); //Создаем массив под это дело
    for (int i = 1; i < n + 1; i++)
    {
        printf("Write x1 for line %d:\n", i); // Снимаем данные точек
        float x1;
        scanf("%f", &x1);
        printf("Write y1 for line %d:\n", i);
        float y1;
        scanf("%f", &y1);
        printf("Write x2 for line %d:\n", i);
        float x2;
        scanf("%f", &x2);
        printf("Write y2 for line %d:\n", i);
        float y2;
        scanf("%f", &y2);
        struct Line lin = initLine(x1, y1, x2, y2); // Создаем структуру
        float k = eqLineK(&lin);
        float b = eqLineB(&lin, k); // Считаем уравнение прямой и добавляем в массив реультаты
        for (int j = 1; j < 3; j ++)
        {
            if (j % 2 == 0)
            { 
                arrLine[(2 * i) - j] = k;
            }
            else
            {
                arrLine[(2 * i) - j] = b;
            }
        }
    }
    for (int i = 0; i < 2 * n; i = i + 2) // Выводим
    {
        int counter = (i / 2) + 1;
        printf("%d. y =  %fx + %f\n", counter, arrLine[i], arrLine[i + 1]);
    }
    free(arrLine);
}
