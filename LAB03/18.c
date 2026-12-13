#include<Stdio.h>
void main()
{
    int l,sum=0;
    scanf("%d",&l);
    int a[l];
    float avg;
    for(int i=0;i<l;i++)
    {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    avg=(float)sum/l;
    printf("%f",avg);
}