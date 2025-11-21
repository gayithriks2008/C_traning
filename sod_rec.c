#include<stdio.h>
int sum_digits_recure(int n)
{
    if (n==0)
    return 0;
    int digit = n%10;
    return digit + sum_digits_recure(n/10);
}
     void main()

{
        int n = 653;
        printf("enter the n value:");
        scanf("%d",&n);
        printf("%d", sum_digits_recure(n));

}
