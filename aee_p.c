#include<stdio.h>
void main ()
{
    int arr[4] = { 66, 78, 76, 56};
    int *p = arr;
    printf("%d\n", *p);
    printf("%d\n", *(p+1));
}