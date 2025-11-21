//write a function which will multiply three numbers and call it by referance
#include<stdio.h>
void multiply_ref(int *a, int *b, int *c)
{
    int product = (*a)*(*b)*(*c);
    printf("%d ", product);

}
void main()
{
    int x = 5;
    int y = 6;
    int z = 7;
    multiply_ref(&x,&y,&z);
}