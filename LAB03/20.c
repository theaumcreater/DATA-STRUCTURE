#include<Stdio.h>
void main()
{
    int l,dup=0;
    scanf("%d",&l);
    int a[l];
    for(int i=0;i<l;i++)
    {
        scanf("%d",&a[i]);
    }
      for(int i=0;i<l;i++){
          for(int j=i+1;j<l;j++)
          {
              if(a[i]==a[j])
              {
                dup++;
              }
          }
      }
      if(dup>=1)
      {
        printf("duplicate");
      }
      else{
        printf("No duplicate");
      }
}