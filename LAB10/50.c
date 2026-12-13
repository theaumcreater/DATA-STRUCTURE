#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node * swapNode(struct node *first)
{
    if(first==NULL)
    {
        return first;
    }
    struct node *second=first->link;
    first->link=swapNode(second->link);
    second->link=first;
    return second;
    //because second become new head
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
    first=swapNode(first);
     save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
}