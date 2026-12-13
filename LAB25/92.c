#include<stdio.h>
void main()
{
    int n=5,i,j,temp,min_index;
    int a[n]={45,76,89,9,-6};
    for(i=0;i<n-2;i++)
    {min_index=i;
        for(j=i+1;j<n;j++)
        {
            if(a[j]<a[min_index])
            {
                min_index=j;
            }
        }
        if(min_index!=i)
        {
            temp=a[i];
            a[i]=a[min_index];
            a[min_index]=temp;
    }}
    //print
    for(i=0;i<n;i++)
    {
        printf("%d,",a[i]);
    }
}
