#include<Stdio.h>
void main()
{  
    int a[5]={2,3,5,6};
    int n=4;
    int index,in;
    scanf("%d",&in);
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>in)
        {
            index=i;
            break;
        }
    }
  if(index>=0 && index<=n-2)
{
  for (int i = n - 1; i >= index; i--) ///
    {                  
        if(index<=i)
        {
        a[i+1]=a[i];
        }
    }
    a[index]=in;
    for(int i=0;i<=n;i++)
    {
        printf("%d,",a[i]);
    }
}
}