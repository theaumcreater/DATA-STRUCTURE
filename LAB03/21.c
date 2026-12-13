#include<Stdio.h>
void main()
{
    int l,user,index,exchange;
    scanf("%d",&l);
     scanf("%d",&user);
      scanf("%d",&exchange);
    int a[l];
    for(int i=0;i<l;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<l;i++)
{
    if(a[i]==user)
    {
        index=i;
        break;
    }
}
a[index]=exchange;
printf("%d\n",index);
    for(int i=0;i<l;i++)
{
    printf("%d,",a[i]);
}

}