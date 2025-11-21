#include<stdio.h>
#include<stdlib.h>
void main()
{
    float *p = (float *) malloc (4 *sizeof (int));
    p[0] = 78.99;
    p[1] = 90.677;
    p[2] = 100.565;
    p[3] = 125.456;
    printf("%f %f %f %f", p[0],p[1],p[2],p[3]);
    free (p);
}