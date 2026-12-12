#include <stdio.h>
void main()
{
    int a=5;
    int b=10;
    int *ptr1=&a;
    int *ptr2=&b;
    printf("Before swaping %d %d\n",a,b);
    int ptr3 = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = ptr3;
    printf("After swaping %d %d",a,b);
}
