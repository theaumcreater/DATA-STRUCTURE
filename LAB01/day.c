#include<Stdio.h>
void main()
{
    int day,yr,wk;
    scanf("%d",&day);
    if(day>=365)
    {
        yr=day/365;
        day%=365;
        wk=day/7;
        day%=7;
    }
    printf("%d:%d:%d",yr,wk,day);
}