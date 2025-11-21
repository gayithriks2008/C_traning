#include<stdio.h>
#include<string.h>
void main()
{
    char name [10] = "gayithri";
    char new [100] = "hello";
    printf("%c\n", name [5]);
    printf("length of string is %d\n",strlen(name));
    strcat(new , name);//new = hello+gayithri
    printf("%s", new);
}