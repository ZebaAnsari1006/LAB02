#include<stdio.h>
// reverse astring

int main()
{ char str1[100],str2[100];
    char *p,*q;
    int i=0;
    printf("Enter a string: ");
    scanf("%s",str1);

    p=str1;
    q=str2;

    while(*p!='\0')
    {
        p++;
        i++;
    }

    p--;

    while(i>0)
    {
        *q=*p;
        q++;
        p--;
      i--;
    }
    *q='\0';
    printf("Reverse string = %s",str2);

    return 0;
}