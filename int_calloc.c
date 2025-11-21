#include<stdio.h>
#include<stdio.h>
void main()
{
    int *p = (int*)calloc(4,sizeof(int));
    p[0]=56;
    printf("%d ", p[0]);
}