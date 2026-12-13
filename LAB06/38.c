#include<stdio.h>
void main()
{
    int n,i,j,temp;
    scanf("%d",&n);
    int a[n],*p;
    p=a;
    for(i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(*(p+i)>*(p+j))
            {
                temp=*(p+i);
                *(p+i)=*(p+j);
                *(p+j)=temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d,",*(p+i));
    }
}