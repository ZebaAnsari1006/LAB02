#include<stdio.h>
// calculate length including spaces and then not including spaces
int main()
{
    char str[100];
    char *p;
    int total=0,withoutspace=0;

    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);

    p=str;

    while(*p!='\0' && *p!='\n')
    {
        total++;

        if(*p!=' ')
        {
         withoutspace++;
        }
        p++;
    }

    printf("Length including spaces = %d\n",total);
    printf("Length excluding spaces = %d",withoutspace);

    return 0;
}