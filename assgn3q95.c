#include<stdio.h>
// employee employee
struct employee
{
    int empno;
    char name[50];
    float basic;
};

int main()
{
    struct employee employ[50];
    struct employee *p;
    int n,i;

    printf("Enter number of employees: ");
    scanf("%d",&n);

    p=employ;

    for(i=0;i<n;i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d",&(p+i)->empno);

        printf("Enter employee name: ");
        scanf("%s",(p+i)->name);

        printf("Enter basic pay: ");
        scanf("%f",&(p+i)->basic);
    }
    printf("\nEmployee Details\n");

    for(i=0;i<n;i++)
    { printf("\nEmployee Number = %d",(p+i)->empno);
        printf("\nEmployee Name = %s",(p+i)->name);
        printf("\nBasic Pay = %.2f",(p+i)->basic);
        printf("\n");  }

    return 0;
}