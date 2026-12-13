#include<stdio.h>
void main()
{
    int i,j,key,a[5]={5,9,4,2,1};
    i=1;
    j=i;
    while(i<5)
    {
        key=a[i];
        j=i-1;
        while(j>=0 && a[j]>key)
        {
            a[j+1]=a[j];
            j=j-1;
        }
        a[j+1]=key;
        i=i+1;
    }
    for(i=0;i<5;i++)
    {
        printf("%d,",a[i]);
    }
}