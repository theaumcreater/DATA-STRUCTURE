#include<Stdio.h>
void main()
{
    int n,m,l,sum=0;
    scanf("%d %d %d",&l,&m,&n);
    int a[l];
    for(int i=0;i<l;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=m;i<n;i++)
    {
        sum+=a[i];
    }
    printf("%d",sum);
}