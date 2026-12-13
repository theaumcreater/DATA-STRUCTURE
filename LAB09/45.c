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
    struct node *first1=NULL,*save1,*new1,*last1;
    for(int i=0;i<n;i++)
    {
        new1=(struct node *)malloc(sizeof(struct node));
        new1->info=0;
        new1->link=NULL;
        if(first1==NULL)
        {
            first1=new1;
            last1=new1;
        }
        else{
            last1->link=new1;
            last1=new1;
        }
    }
    save=first;
    save1=first1;
    while(save!=NULL && save1!=NULL)
    {
        save1->info=save->info;
        save=save->link;
        save1=save1->link;
    }
    printf("for list 1:");
     printf("\n");
   save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
     printf("\nfor list 2:");
    printf("\n");
     save1=first1;
    while(save1!=NULL)
     {
        printf("%d->",save1->info);
        save1=save1->link;
     }
free(save);
free(save1);
}