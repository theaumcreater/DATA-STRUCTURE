#include<Stdio.h>
void main (){
    int n,hh,mm,ss;
    scanf("%d",&n);
    if(n>=3600){
        hh=n/3600;
        n=n%3600;
    }
    else{
        hh=0;
    }
     if(n>=60){
        mm=n/60;
        n=n%60;
        ss=n;
    }
    else{
        mm=0;
        ss=n;
    }
    printf("%d:%d:%d",hh,mm,ss);
}