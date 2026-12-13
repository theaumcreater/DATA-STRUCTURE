#include<stdio.h>
void main()
{
    char c;
    scanf("%c",&c);
    if(c=='A' || c=='a'|| c=='E' || c=='e' || c=='I' || c=='i' || c=='O' || c=='o' || c=='U' || c=='u' )
    {
        printf("vowel");
    }
    else{
        printf("consonent");
    }
}