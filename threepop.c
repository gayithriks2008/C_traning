//write a function which will accept three parameters l,b,h and return the volume of the cube
#include<stdio.h>
int volume (int l, int b,int h)
{
    int volume= l* b* h;
    return volume;
}
void main()
{
int l=3;
int b=6;
int h=9;
printf("enter the volume :%d", volume(l,b,h));
}
