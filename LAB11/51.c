#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node *inf(struct node*first,struct node*last,int X)
{
    struct node *new;
    new=(struct node *)malloc(sizeof(struct node));
    if(first==NULL)
    {
        new->link=first;
        first=new;
        last=new;
    }else{
    new->info=X;
    new->link=first;
    last->link=new;
    first=new;
    }
    return first;
}
struct node *inl(struct node*first,struct node*last,int X)
{
    struct node *new;
    new=(struct node *)malloc(sizeof(struct node));
    if(first==NULL)
    {
        new->link=first;
        first=new;
        last=new;
    }else{
    new->info=X;
    new->link=first;
    last->link=new;
    last=new;
    }
    return first;
}
struct node *delo(struct node*first,struct node*last,int X)
{
    struct node *save=first,*pre;
    pre=save;
    if(first==NULL)
    {
        return NULL;
    }else{
        do{
             pre=save;
            save=save->link;
        if(save->info==X)
        {   
            pre->link=save->link;
        }}while(save!=first && save->info!=X);
    }
    return first;
}
void display(struct node *first,struct node *last)
{
    struct node *save=first;
    do{
        printf("%d->",save->info);
        save=save->link;
    }while(save!=first);
    free(save);
}
void main()
{
      int n;
    printf("enter size of list:");
    scanf("%d",&n);
    struct node *first=NULL,*new,*save,*last;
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
    last->link=first;
    printf("enter ***:");
    int X;
    scanf("%d",&X);
   // first=inf(first,last,X);
   // first=delo(first,last,X);
   //first=inl(first,last,X);
    display(first,last);
    
}