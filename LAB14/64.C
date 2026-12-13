#include <stdio.h>
#include<string.h>
#define SIZE 10

char stack[SIZE];
int Top = -1;

void push(char X) {
    if (Top >= SIZE - 1) {
        return;
    }
    stack[++Top] = X;
}
void reverse()
{
    if(Top==-1)
    {
        return;
    }else {
    for(int i=0;i<(Top+1)/2;i++)
    {
      char temp=stack[i];
       stack[i]=stack[Top-i];
       stack[Top-i]=temp;
    }
}
}
char nextchar(char str[],int j)
{
    return str[j];
}
void main()
{  Top = -1;
    char str[100];
    printf("enter a string contains vovels:");
    gets(str);
   for(int j=0;str[j]!='\0';j++){
    char next=nextchar(str,j);
    if(next=='a' || next=='e' || next=='i' || next=='o' || next=='u')
    {
        //reverse
        reverse();
        push(next);
    }
    else{
        push(next);
    }
   }
   for(int p=0;p<=Top;p++)
   {
    printf("%c",stack[p]);
   }
}