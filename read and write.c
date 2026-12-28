#include <stdio.h>

int main() {
    
   
    
    
    FILE *fp = fopen("data.txt", "r");
    char line[1000];
    
    while ( fgets(line,1000,fp) ) {
        printf("%s",line );
    }
    
    fclose(fp);
    return 0;
}