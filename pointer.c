#include <stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}


void main()
{
    int a=5;
    int b=10;
    
    printf("Before swaping %d %d\n",a,b);
    swap(&a,&b);
    printf("After swaping %d %d",a,b);
}
