//creat a structur with two variables name of the car, maxium speed, price. store this in a array of structur and display
#include <stdio.h>
struct Car 
{
    char name[100];
    int maxiSpeed;
    float price;
};

void main()
 {
    int n;
    printf("enter number of car:");
    scanf(" %d",&n);
    for (int i = 0; i < n; i++) 
    struct car c[n];
 
    {

        printf("enter name of car:");
        scanf(" %s\n", &c[i].name);
        printf("enter maxispeed:");
        scanf(" %d km/h\n", &c[i].maxiSpeed);
        printf("enter the price of the car:");
        scanf(" %.2f\n", &c[i].price);
    }
}

