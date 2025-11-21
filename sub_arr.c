#include<stdio.h>
#include<stdlib.h>
int sub_arr(int arr[], int n)
{
    int sub = arr[0]-arr[n-1];
    return abs(sub);
}