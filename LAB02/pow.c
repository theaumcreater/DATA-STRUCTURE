#include<Stdio.h>
void main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int p=1;
    for(int i=1;i<=m;i++)
    {
    p=p*n;
    }
    printf("%d",p);

}