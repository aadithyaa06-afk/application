#include <stdio.h>
#include <string.h>

int main() {
  int a[]={5,7,8,2,9,3,4,15,6};
  int target =9;
  for(int i=0;i<sizeof(a)/sizeof(a[0]);i++)
  {
      if(target==a[i]){
      printf("%d is found",target);
 		return 0;
   }
   }
   printf("not found");
    return 0;
}
