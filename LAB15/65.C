#include <stdio.h>
#include<ctype.h>
#include<string.h>
#define SIZE 100
//many loop-flows
char stack[SIZE];
char postfix[100];
int inx=-1;
int Top = -1;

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
void main()
{  Top = -1;
    char str[100];
    printf("enter a string:");
    gets(str);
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
    while (Top != -1 && peep() != '(' && pre(peep()) >= pre(next)) {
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
   puts(postfix);
}