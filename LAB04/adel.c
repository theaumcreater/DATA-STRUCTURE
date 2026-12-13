#include<Stdio.h>
void main(){
    int a[5]={2,3,4,5,6};
      int n=5,index,in;
      scanf("%d",&in);
      for(int i=0;i<n;i++)
      {
        if(a[i]==in)
        {
            index=i;
            break;
        }
      }
      if(index>=0 && index<n)
      {
        for(int i=index;i<n;i++)
        {
            if(index<=i){      
                a[i]=a[i+1];
            }
        }
        for(int i=0;i<n-1;i++)
        {
            printf("%d,",a[i]);
        }
      }
}
