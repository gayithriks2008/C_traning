#include<stdio.h>
void main()
{ 
    int age;
    float height;
    printf("enter your age: ");
    scanf("%d", &age);
    printf("enter your height:");
    scanf("%f",&height);
    if(age>12 && height>4.5)
    {
        printf("you are eligible for ride");
    }
    else{
        printf("grow up and come back");
    }
}