#include<stdio.h>
void main()
{
    int n=5,i,j,temp;
    int a[n]={45,76,89,9,-6};
    int count=0;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
                count=count+1;
            }
        }
        if(count==0)
        {
            printf("already sorted");
            break;
        }
    }
    //print
    for(i=0;i<n;i++)
    {
        printf("%d,",a[i]);
    }
}
