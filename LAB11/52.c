#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node *first=NULL,*new,*save,*last;
void display(struct node *first,struct node *last)
{
    struct node *save=first;
    do{
        printf("%d->",save->info);
        save=save->link;
    }while(save!=first);
    free(save);
}
void splite(struct node *first,struct node *last,int n)
{
    struct node *save=first,*l1,*first2;
        for(int i=1;i<n/2;i++)
        {
            save=save->link;
        }
        l1=save;
        first2=save->link;
        l1->link=first;
        last->link=first2;
        printf("list 1:");
        display(first,l1);
        printf("list 2:");
        display(first2,last);  
}
void main()
{
      int n;
    printf("enter size of list:");
    scanf("%d",&n);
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
    splite(first,last,n);
    
}