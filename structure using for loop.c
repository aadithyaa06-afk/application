
#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float mark;
};

int main()
{
    struct student s[4];
    int i;

    for(i=0;i<4;i++)
    {
        printf("\nEnter Student %d Details\n",i+1);

        printf("Roll: ");
        scanf("%d",&s[i].roll);

        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Mark: ");
        scanf("%f",&s[i].mark);
    }

    printf("\n--- Student Details ---\n");

    for(i=0;i<4;i++)
    {
        printf("\nRoll: %d",s[i].roll);
        printf("\nName: %s",s[i].name);
        printf("\nMark: %.2f\n",s[i].mark);
    }

    return 0;
}
