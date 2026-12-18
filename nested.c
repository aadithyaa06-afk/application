
#include <stdio.h>

struct address
{
    char city[20];
    char state[20];
    int pin;
};

struct student
{
    int roll;
    char name[20];
    float mark;
    struct address a;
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

        printf("City: ");
        scanf("%s",s[i].a.city);

        printf("State: ");
        scanf("%s",s[i].a.state);

        printf("Pincode: ");
        scanf("%d",&s[i].a.pin);
    }

    printf("\n--- Student Details ---\n");

    for(i=0;i<4;i++)
    {
        printf("\nRoll: %d",s[i].roll);
        printf("\nName: %s",s[i].name);
        printf("\nMark: %.2f",s[i].mark);
        printf("\nCity: %s",s[i].a.city);
        printf("\nState: %s",s[i].a.state);
        printf("\nPincode: %d\n",s[i].a.pin);
    }

    return 0;
}
