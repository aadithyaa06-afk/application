#include <stdio.h>
int main()
{
    int arr[]={5,10,2,4,3,9,8,7};
    int n=8,temp,min;
    for(int i=0;i<n-1;i++)
    {
        min=i;
        for(int j=i+1;j<n;j++)
            if(arr[j]<arr[min])
                min=j;
        temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}