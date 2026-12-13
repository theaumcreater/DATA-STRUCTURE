#include<Stdio.h>
void main(){
    int sum=0,n,i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        j=1;
        for(j=1;j<=i;j++)
        {
            sum+=j;
        }
    }
    printf("%d",sum);
}