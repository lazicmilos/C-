#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>

void dupliraj(int *x) {
    *x = *x * 2;
    printf("u funkciji: x=%d, adresa %p\n", x, (void *)&x);
}

int main(void) {
    int n = 10;
    dupliraj(&n);
    printf("u main:     n=%d, adresa %p\n", n, (void *)&n);
    return 0;
}
