#include <stdio.h>
#include "head.h"

float eqLineK(Line *lin) // Вычисляем k из kx + b
{
    float k = (lin->y2 - lin->y1) / (lin->x2 - lin->x1); 
    return k;
};

float eqLineB(Line *lin, float k) // Вычисляем b из kx + b
{
    float b = lin->y1 - k * lin->x1;
        return b;
};

Line initLine(float x1, float y1, float x2, float y2) //Инициализируем Line
{
    Line lin;
    lin.x1 = x1;
    lin.x2 = x2;
    lin.y2 = y2;
    lin.y1 = y1;
    return lin;
};
