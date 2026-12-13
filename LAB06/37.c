#include<Stdio.h>
#include<Stdlib.h>
void main()
{
    int a[5],*p;
    p=a;
    for(int i=0;i<5;i++)
    {
        scanf("%d",p+i);
    }
    int max=*p;
    for(int i=0;i<5;i++)
    {
        if(*(p+i)>max)
        {
            max=*(p+i);
        }
    }
        printf("%d",max);
}