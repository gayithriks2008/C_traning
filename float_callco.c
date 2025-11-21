#include<stdio.h>
#include<stdio.h>
void main()
{
    float *p = (float*)calloc(4,sizeof(int));
    p[0]=56;
    printf("%f ", p[0]);
}