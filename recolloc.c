#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p = (int*) malloc(4 * sizeof(int));
    p[0] = 1;
    p[1] = 2;
    p[2] = 3;

    p = (int*) realloc(p, 5 * sizeof(int));
    p[3] = 4;
    p[4] = 5;

    int n = 5;
    for (int i = 0; i < n; i++)
        printf("%d ", p[i]);

    free(p);
    return 0;
}
