#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a = 5;
    int b = 20;
   int *p = &a;
*p = 7;
p = &b;
*p = *p + 1;
a = *p;
printf("%d %d %d\n", a, b, *p);
    return 0;
}
