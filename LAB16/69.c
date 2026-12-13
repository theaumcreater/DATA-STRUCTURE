#include <stdio.h>
#include<ctype.h>
#include<math.h>
#include<string.h>
#include<stdbool.h>
#define SIZE 100
int stack[SIZE];
int Top = -1;
int sort[100];
int t=-1;
int array[100];
void push(int X) {
    if (Top >= SIZE - 1) {
        return;
    }
    stack[++Top] = X;
}
void pushS(int X) {
    if (t >= 99) {
        return;
    }
    sort[++t] = X;
}
void main()
{    
    int n;
    printf("enter n:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        int temp;
        printf("enter element:");
        scanf("%d",&temp);
        if(i==0)
        {
            push(temp);
        }
        else if(array[i]>stack[Top])
        {
            push(temp);
        }
        else{
            pushS(temp);
        }
    }
    for(int i=0;i<=Top;i++)
    {
        sort[t+i+1]=stack[i];
    }
    bool check=true;

    for(int i=0;i<=Top;i++)
    {
        for(int j=i+1;j<=Top;j++)
        {
            if(sort[i]>sort[j])
            {
                  check=false;
            }
        }
    }
    if(check)
    {
        printf("Yes");
    }else{
        printf("No");
    }

}