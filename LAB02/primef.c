#include<Stdio.h>
void main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int i;
   for(i=n;i<=m;i++)
   {
    void  fun(int i);
   }
}
 void fun(int i)
{
    int j;
     int pm=0;
     for(j=1;j<=i;j++)
    {
        if(i%j==0)
        {
            
           pm++;  
        }
    }
     if(pm==2)
    {
        printf("%d,",i);
    }
}

