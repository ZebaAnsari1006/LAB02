#include<stdio.h>

int main()
{
    char str[100];
    char *p;
    int count=0;

    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    p=str;

    while(*p!='\0')
    {   if(*p!=' ' && *p!='\n' && 
           (p==str || *(p-1)==' ' || *(p-1)=='\n'))
        {
          count++;
        }

      p++;}
    

    printf("Total number of words = %d",count);
return 0;
}