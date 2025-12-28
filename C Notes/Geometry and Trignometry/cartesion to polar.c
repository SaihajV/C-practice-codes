#include <stdio.h>
#include <math.h>

int main()
{

    float X, Y;

    printf("The cartesion coordinates (x , y) are \n");
    scanf("%f %f", &X, &Y);

    float r, o;

    r = sqrt(X * X + Y * Y);

    o = atan(Y / X); //// made to convert cartesian coord. to polar coordi.////

    printf("The polar coordinate are =%f %f", r, o);

    return 0;
}