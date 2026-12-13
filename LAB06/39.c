#include<stdio.h>
#include<string.h>
void main()
{
    int n,c=0;
    scanf("%d",&n);
    char str[n],*p;
    p=str;
   scanf("%s",p);
    for(int i=0;i<n/2;i++)
    {
        if(*(p+i)==*(p+n-1-i))
        {
            c++;
        }
    }
    if(c==(n/2))
    {
        printf("palindrom");
    }
    else{
        printf("not palindrom");
    }

}