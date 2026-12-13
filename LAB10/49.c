#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
void main()
{
      int n;
    printf("enter size of list:");
    scanf("%d",&n);
    struct node *first=NULL,*new,*save,*last,*pre;
    for(int i=0;i<n;i++)
    {
    new=(struct node *)malloc(sizeof(struct node));
    printf("enter element:");
    scanf("%d",&new->info);
       new->link=NULL;
        if(first==NULL)
        {
            first=new;
            last=new;
        }
        else{
            last->link=new;
            last=new;
        }
    }
    pre=first;
    save=first;
    while(save->link!=NULL)
    {
        save=save->link;
         int gcd=1,min;
    min=(save->info)>(pre->info)?(pre->info):(save->info);
    for(int i=1;i<=min;i++)
    {
    if((save->info)%i==0 && (pre->info)%i==0)
    {
        gcd=i;
    }
    }
    new=(struct node *)malloc(sizeof(struct node));
    new->info=gcd;
    new->link=pre->link;
    pre->link=new;
    pre=save;
    }
     save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
}