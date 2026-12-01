#include<stdio.h>
// calculate square and cube of a number using pointersssss
int main()
{
    int n,square,cube;
    int *p;
    printf("Enter a number: ");
    scanf("%d",&n);

    p=&n;
    square=(*p)*(*p);
    cube=(*p)*(*p)*(*p);

    printf("Square = %d\n",square);
    printf("Cube = %d",cube);
    return 0;
}