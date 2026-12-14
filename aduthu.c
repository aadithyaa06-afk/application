#include <stdio.h>

void main() {
    int a[5] = {2, 3, 1, 5, 8};

    int *ptr1 = &a[0];

    int *ptr2 = &a[4];

    ptr1++;

    (*ptr2)--;

    (*ptr1)++;

    ptr2--;

    printf("%d\n", (*ptr2) - (*ptr1));

}
