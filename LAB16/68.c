#include <stdio.h>
#include<ctype.h>
#include<math.h>
#include<string.h>
#define SIZE 100
int stack[SIZE];
int Top = -1;
char str[100];
void push(int X) {
    if (Top >= SIZE - 1) {
        return;
    }
    stack[++Top] = X;
}
char pop() {
    if (Top <= -1) {
        return -1;
    }
   //stack[Top]='\0';
    return stack[Top--];
}
void main()
{
    printf("enter prefix string to evalute:");
    gets(str);
    for(int i=strlen(str)-1;i>=0;i--)
    {
        if(isdigit(str[i]))
        {
            push(str[i]-'0');
        }else{
            int op1=pop();
            int op2=pop();
            switch (str[i])
            {
            case '+':
               push(op1+op2);
                break;
                case '-':
               push(op1-op2);
                break;
                case '*':
               push(op1*op2);
                break;
                case '/':
               push(op1/op2);
                break;
                case '^':
               push(pow(op1,op2));
                break;
            }
        }
    }
    if(Top==0)
    {
    printf("ans:%d",pop());
    } else{
        printf("invalid input");
    }
}