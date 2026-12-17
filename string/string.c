#include <stdio.h>

int main() {
   char c[]="987654346789865432";
   printf("%s\n",c);
   printf("%c\n",c[0]);
   printf("%d\n",c[0]-'0');
   printf("%d\n",c[0]+c[1]);
   return 0;
   }