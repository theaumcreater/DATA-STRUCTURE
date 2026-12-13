#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node * ins(int X,struct node *first)
{
    struct node *new;
    new=(struct node *)malloc(sizeof(struct node));
    new->info=X;
    new->link=first;
    if(first==NULL)
    {
        printf("empty list");
         
    }
    first=new;
    return first;
}
struct node * ine(int X,struct node *first)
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
struct node * del(struct node *first)
{
    if(first==NULL)
    {
        printf("empty list");
    }
    first=first->link;
    return first;
}
struct node * dell(struct node *first)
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
struct node * delo(struct node *first,int X)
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
    while(save->link!=NULL && save->info!=X)
    {
        pre=save;
        save=save->link;
    }
    if(save->info!=X)
    {
      printf("not found!");
    }
    pre->link=save->link;
    if(save->link==NULL){  
    pre->link=NULL;}
    return first;
}
int cou(struct node *first)
{
    struct node *save;
    save=(struct node *)malloc(sizeof(struct node));
    save=first;
    int count=0;
    if(first==NULL)
    {
        return count;
    }
    while(save!=NULL)
    {
        count++;
        save=save->link;
    }
    free(save);
    return count;
}

int main()
{
    struct node *new,*first=NULL,*last,*save;
    int n;
    printf("enter size of single linked linear list:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        new=(struct node *)malloc(sizeof(struct node));
        printf("enter node info:");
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
    int c;
    // int X;
    // printf("enter X:");
    // scanf("%d",&X);
    // first= ins(X,first);
    //first=first->link;
   // first= del(first);
    // first=ine(X,first);
   // first= dell(first);
    //first= delo(first,X);
    //  c=cou(first);
    //  printf("\n number of nodes:%d",c);
    // save=first;
    // while(save!=NULL)
    // {
    //     printf("%d,",save->info);
    //     save=save->link;
    // }
    free(save);
    return 0;
}
