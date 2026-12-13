#include<Stdio.h>
void main(){
    int a[5]={2,3,3,4,1};
      int n=5,index;
      for(int i=0;i<n;i++)
      {
        for(int j=i+1;j<n;j++){
        if(a[i]==a[j])
        {
            index=j-1;
            break;
        }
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
