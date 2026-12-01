#include<stdio.h>
// find the biggest  number 
int main()
{
    int a[100],n,i,big;
    int *p;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    p=a;
    big=*p;

    for(i=1;i<n;i++)
    {
        p++;
        if(*p>big)
        {
          big=*p;
        }
    }
    printf("Biggest number = %d",big);

    return 0;
}