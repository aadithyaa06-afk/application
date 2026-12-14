#include <stdio.h>

int main() {
    int a[]={1,5,10,25,46,68,99,101};
    int n = sizeof(a)/sizeof(a[0]);
    int evencount =0;
    int oddcount =0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0)
            evencount = evencount + 1;
        else 
        	oddcount =oddcount +1;
   	 
    }
    printf("even c %d \n",evencount);
	printf("odd c %d\n",oddcount);
    return 0;
}
