#include<Stdio.h>
void main()
{
    int l,min=0,max=0;
    scanf("%d",&l);
    int a[l];
    for(int i=0;i<l;i++)
    {
        scanf("%d",&a[i]);
    }
     for(int i=0;i<l;i++)
     {
        if(a[i]>=max)
        {
            max=i;
        }
        if(a[i]<=min)
        {
            min=i;
        }
     }
     printf("largest po:%d \n smallest po:%d",max,min);

}