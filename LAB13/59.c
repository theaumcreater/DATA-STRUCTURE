#include<stdio.h>
#include<string.h>
#define SIZE 100

char stack1[SIZE];
char stack2[SIZE];
int Top1 = -1;
int Top2 = -1;
void push(char X) {
    if (Top1 >= SIZE - 1) {
        return;
    }
    stack1[++Top1] = X;
}
void push2(char X) {
    if (Top2 >= SIZE - 1) {
        return;
    }
    stack2[++Top2] = X;
}
int pop() {
    if (Top1 <= -1) {
        return -1;
    }
    return stack1[Top1--];
}
int pop2() {
    if (Top2 <= -1) {
        return -1;
    }
    return stack2[Top2--];
}
char nextchar(char str[],int j)
{
        return str[j];
}
void main()
{  Top1 = -1;
    char str[100];
    printf("enter a string contains a&b:");
    gets(str);
   for(int j=0;str[j]!='\0';j++){
    char next=nextchar(str,j);
  // printf("%c,",next);
      if(next=='a' || next=='b')
      {
        push(next);
      }
      else if(next=='c')
      {
    char next=nextchar(str,j);//mip
        while(Top1!=-1) 
        {
            char drop=pop();
            push2(drop);
        }}
 }    

int k=0,l=0,c=0;
while(k!=Top1 && l!=Top2)
{
    if(stack1[k]==stack2[l])
    {
        c++;
    }
 k++;
 l++;
}
    if(c==Top1)
    {
        printf("YES");
    }
    else{
        printf("NO");
    }

}