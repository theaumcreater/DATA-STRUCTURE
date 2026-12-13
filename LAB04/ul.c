#include<Stdio.h>
#include<string.h>
#include<ctype.h>
void main()
{
    char a[5];
    char b;
    int k;
    printf("enter 1 for upper 2 for lower:");
    scanf("%d",&k);
    if(k==1)
    {
        scanf("%s",a);
        for(int i=0;i<5;i++)
        {
            b=a[i];
            b=toupper(b);
            a[i]=b;
        }
           printf("%s",a);
    }
    else
    {
         scanf("%s",a);
        for(int i=0;i<5;i++)
        {
            b=a[i];
            b=tolower(b);
            a[i]=b;
        }
           printf("%s",a);

    }
}