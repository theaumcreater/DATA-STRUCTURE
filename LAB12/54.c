#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *lptr;
    struct node *rptr;
};
void display(struct node *L) {
    struct node *save = L;
    
    while (save != NULL) {
        printf("%d -> ", save->info);
        save = save->rptr;
    }
    printf("NULL\n");
}
struct node *insert(struct node *L,int X)
{
    struct node *new;
    new=(struct node *)malloc(sizeof(struct node));
    new->info=X;
    if(L==NULL)
    {
        new->lptr=NULL;
        new->rptr=NULL;
        L=new;
    }
    else{
        new->rptr=L;
        L->lptr=new;
        new->lptr=NULL;
        L=new;
    }
    return L;
}
struct node *insertL(struct node *L,struct node *R,int X)
{
    struct node *new;
    new=(struct node *)malloc(sizeof(struct node));
    new->info=X;
    if(L==NULL)
    {
        new->lptr=NULL;
        new->rptr=NULL;
        L=new;
        R=new;
    }
    else{
        new->rptr=NULL;
        new->lptr=R;
        R->rptr=new;
        R=new;
    }
    return L;
}
struct node *delete(struct node *L,struct node *R,int X)
{
    struct  node *save=L;
    if(L==NULL)
    {
       printf("NULL");
       return NULL;
    }
    else{
      while(save->info!=X && save!=R)
      {
        save=save->rptr;
      }
      if(save==L)
      {
        L=save->rptr;
        L->lptr=NULL;
        free(save);
      }
      else if(save==R)
      {
        save->lptr->rptr=NULL;
        R=R->lptr;
        save->lptr=NULL;
        R->rptr=NULL;
        free(save);
      }
      else{
        save->lptr->rptr=save->rptr;
        save->rptr->lptr=save->lptr;
      }
    }
    return L;
}
void main()
{
    struct node *L,*R,*new;
    L=NULL,R=NULL;
    int n;
    printf("enter n:"); 
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        new=(struct node *)malloc(sizeof(struct node));
        printf("enter info:");
        scanf("%d",&new->info);

        if(L==NULL)
        {
            L=new;
            R=new;
            new->lptr=NULL;
            new->rptr=NULL;
        }
        else{
            R->rptr = new;      
            new->lptr = R;      
            new->rptr = NULL;   
            R = new;
    }
    }
     int X;
    printf("enter X:");
    scanf("%d",&X);
   // L=insertL(L,R,X);
   // L=insert(L,X);
   //  L=delete(L,R,X);
      display(L);
}
