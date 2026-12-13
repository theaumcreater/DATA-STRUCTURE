#include <stdio.h>
#include<ctype.h>
#include<string.h>
#define SIZE 100
//many loop-flows
char stack[SIZE];
char postfix[100];
int inx=-1;
int Top = -1;
char str[100];
void push(char X) {
    if (Top >= SIZE - 1) {
        return;
    }
    stack[++Top] = X;
}
void pushFix(char X) {
    if (inx >= 99) {
        return;
    }
    postfix[++inx] = X;
}
char pop() {
    if (Top <= -1) {
        return -1;
    }
 //   stack[Top]='\0';
    return stack[Top--];
}
char popFix() {
    if (inx <= -1) {
        return -1;
    }
 //   postfix[inx]='\0';
    return postfix[inx--];
}
int peep() {
    if (Top <=-1 || Top > SIZE) {
        //printf("Invalid position\n");
        return -1;
    }
    //printf("Element at position %d: %d\n", Po, stack[index]);
    return stack[Top];
}
int pre(char X)
{
    if(X=='^')
    {return 4;}
    else if(X=='*' || X=='/' || X=='%')
    {return 3;}
    else if(X=='+' || X=='-')
    {return 2;}
    else {return 1;}
}
char nextchar(char str[],int j)
{
    return str[j];
}
void reverseSTR()
{
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]=='(')
        {
            str[i]=')';
        }
        else if(str[i]==')')
        {
            str[i]='(';
        }
        i++;}
    for(int j=0;j<(i+1)/2;j++)
    {
        char temp=str[j];
        str[j]=str[i-j-1];
        str[i-j-1]=temp;
    }
   // puts(str);
}
void reversePOSTFIX()
{
    int i=0;
    while(postfix[i]!='\0')
    {i++;}
    for(int j=0;j<(i+1)/2;j++)
    {
        char temp=postfix[j];
        postfix[j]=postfix[i-j-1];
        postfix[i-j-1]=temp;
    }
   // puts(postfix);
}
void main()
{  Top = -1;
    printf("enter a string:");
    gets(str);
    reverseSTR();
   for(int j=0;str[j]!='\0';j++){
    char next=nextchar(str,j);
    if(isalnum(next))
    {
       pushFix(next);
    }else if(next=='(')
    {
        push(next);
    } else if(next==')')
    {
        while(Top!=-1 && peep()!='(')
        {
            pushFix(pop());
        }
        if(Top!=-1)
        {
            pop();
        }
    } else { 
    while (Top != -1 && peep() != '(' && pre(peep()) > pre(next)) {
        pushFix(pop());
    }
    push(next); 
}
   }
   while(Top!=-1)
   {
    pushFix(pop());
   }
   postfix[++inx] = '\0';
   reversePOSTFIX();
   puts(postfix);
}