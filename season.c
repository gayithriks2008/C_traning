#include<stdio.h>
enum month
{
    jan = 1,
    feb, mar, apr ,may, jun, july, aug, sep, oct,  nov, dec
};
void main()
{
    enum month m;
    m = mar;
    char *season;
    switch(m)
    {
        case dec: case jan: case feb:
        season = "winter";
        case mar: case apr: case may:
        season = "summer";
        case jun: case july: case aug:
        season = " monsoon";
        case oct: case nov: case dec:
        season = " spring";
    }
    printf("%d is %s ",m,season);
}