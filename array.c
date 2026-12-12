#include <stdio.h>

void main(){
    int a[5]={2,3,1,5,8};
    int *ptr = &a[0];
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr = ptr + 1;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
}