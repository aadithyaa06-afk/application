#include <stdio.h>

int main() {
    int a[]={2,5,8,100,98,77,65,54,15};
    int n=sizeof(a)/sizeof(a[0]);
    int sum = 0;
    for(int i=0;i<n;i++)
    {
        sum=sum+a[i];
    }
    printf("%d",sum);

    return 0;
}
