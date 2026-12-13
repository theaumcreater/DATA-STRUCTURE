#include<Stdio.h>
#include<String.h>
#include<ctype.h>
void main()
{
    int n;
    scanf("%d",&n);
    char a[n][30];
    for(int i=0;i<n;i++)
    {
        scanf("%s",a[i]);
        for(int j=0;j<30;j++)
        {
       a[i][j]=toupper(a[i][j]);
        }
    }
    char temp[30];
    for(int i=0;i<n;i++)
    {
        for(int j=i+i;j<n;j++)
        {
            if(strcmp(a[i],a[j])>0)
            {
                strcpy(temp,a[i]);
                strcpy(a[i],a[j]);
                strcpy(a[j],temp);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%s\n",a[i]);
    }

}