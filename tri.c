// write a c program add three numbers and call it by reference
#include<stdio.h>
void add_ref(int *a,int *b,int *c)
{
    int product = (*a)+(*b)+(*c);
    printf("%d ", product);
}
void main()
{
    int a = 6;
    int b = 8;
    int c = 9;
    add_ref(&a, &b, &c);
}