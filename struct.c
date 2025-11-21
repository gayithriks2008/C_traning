#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student
{
    char name[100];
    int age;
    float marks;
};
void main()
{
    struct student s1;
    s1. age = 19;
    s1. marks = 89.6;
    strcpy(s1.name, "joey");

    struct student s2;
    s2. age = 16;
    s2. marks = 72.4;
    strcpy(s2.name, "mahi");

    printf("%s ",s2.name);
    printf("%d ", s2.age);

}