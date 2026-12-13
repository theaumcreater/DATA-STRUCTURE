#include<stdio.h>
void main()
{
    int n,i,j;
    printf("enter value of n:- ");
    scanf("%d",&n);
    int a[n][n],b[n][n],c[n][n];
    printf("\nmatrix A-");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("\nenter element:-");
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nmatrix B-");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("\nenter element:-");
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
           c[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("\nSUM=\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d",c[i][j]);
            printf(" ");
        }
        printf("\n");
    }
}