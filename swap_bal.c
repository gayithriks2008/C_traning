#include<stdio.h>
void swap (float *b1, float *b2)
{
    printf("before hacking: a has %f b %f\n", *b1,*b2);
    float tem = 0;
    tem = *b1;
    *b1 = *b2;
    tem = *b2;
     printf("after hacking: a has %f b %f", *b1,*b2);
}
void main()
{
float *b1,*b2;
printf("enter *b1,*b2:");
scanf("%f%f", &*b1,&*b2);
swap(&*b1,&*b2);
}