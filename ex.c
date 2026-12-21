#include <stdio.h>
#include <string.h>
union student {
    int age;
    char name[100];
    float marks;
};
int main(){
    union student a;
    strcpy(a.name,"digudigu");
    printf("%s\n",a.name);
    a.age=18;
    printf("%d\n",a.age);
    a.marks=90;
    printf("%.12f\n",a.marks);
    return 0;
}


