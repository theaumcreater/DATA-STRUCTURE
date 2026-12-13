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
char pop() {
    if (Top <= -1) {
        return -1;
    }
    stack[Top]='\0';
    return stack[Top--];
}
char nextchar(char str[],int j)
{
    return str[j];
}
void main()
{  Top = -1;
    char str[100];
    printf("enter a string contains parenthese:");
    gets(str);
   for(int j=0;str[j]!='\0';j++){
    char next=nextchar(str,j);
   if(next=='[' || next=='{' || next=='(')
   {
    push(next);
   }
   else if(next==']' || next=='}' || next==')')
   {
    char ch=pop();
   }
   }
 //  printf("%d\n",Top);
   if(Top==-1 && puts(str)=='\0')
   {
    printf("%d",1);
   }else{
    printf("%d",0);
   }
}