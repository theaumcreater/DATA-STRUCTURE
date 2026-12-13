#include<Stdio.h>
void main()
{
    for(int n=1;n<=1000;n++){
   
    int m=n,size=0,temp;
    int org=n;
    while(n!=0)
    {
        size++;
        n=n/10;
    }
    int sum=0,rem=0;
    while(m!=0)
    {
     rem=m%10;
     temp=rem;
     for(int i=1;i<=size;i++)
     {
        temp=i*temp;
     }
     sum+=temp;
    m=m/10;
    }
    if(org==sum)
    {
        printf("%d ",org);
    }
}
}