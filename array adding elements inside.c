#include <stdio.h>

int main() {
    int a[5]={2,5,8,12,15};
    int sum = 0;
    for(int i=0;i<=4;i++)
    {
        sum=sum+a[i];
    }
    printf("%d",sum);

    return 0;
}
