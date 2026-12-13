#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node * push(int X,struct node *first)
{
    struct node *new,*save;
    new=(struct node *)malloc(sizeof(struct node));
    save=(struct node *)malloc(sizeof(struct node));
    new->info=X;
    new->link=NULL;
    if(first==NULL)
    {
        printf("empty list");
    }
    if(X==first->info)
    {
        first=new->link;
    }
    save=first;
    while(save->link!=NULL)
    {
        save=save->link;
    }
    save->link=new;
    return first;
}
struct node * pop(struct node *first)
{
    struct node *save;
    save=(struct node *)malloc(sizeof(struct node));
    save=first;
    struct node *pre;
    pre=(struct node *)malloc(sizeof(struct node));
    pre=first;
    if(first==NULL)
    {
        printf("empty list");
    }
    while(save->link!=NULL)
    {
        pre=save;
        save=save->link;
    }
    pre->link=NULL;
    return first;
}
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
    // int X;
    // printf("enter X:");
    // scanf("%d",&X);
   // first=push(X,first);
    //first=pop(first); 
        save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
     free(save);
}