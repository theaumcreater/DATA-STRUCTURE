#include<stdio.h>
void main()
{
    int n=3,m=2,i,j,k,sum;
    int a[n][m];
    int b[m][n],c[n][n];
    printf("\nmatrix A-");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("\nenter element:-");
            scanf("%d",&a[i][j]);
        }
    }
     printf("\n");
     for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("\nmatrix B-");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("\nenter element:-");
            scanf("%d",&b[i][j]);
        }
    }   
     printf("\n");
      for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
                                 
    for(i=0;i<n;i++)
    {                                 
        for(j=0;j<n;j++)
        {
            sum = 0;
            for(k=0;k<m;k++)
            {
                sum += a[i][k] * b[k][j];
            }
            c[i][j] = sum;
        }
    }
    printf("\nMULTIPLICATION=\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}