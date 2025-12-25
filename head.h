#ifndef HEAD_H
#define HEAD_H

typedef struct{
    float x1;
    float x2;
    float y1;
    float y2;
} Line;

float eqLineK(Line *lin);
float eqLineB(Line *lin, float k);
Line initLine(float x1, float y1, float x2, float y2);

#endif // HEAD_H
