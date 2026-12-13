#include<stdio.h>
#include<stdlib.h>
struct node
{
   int info;
   struct node *link;
};
struct node *F=NULL,*R=NULL;
void Enquee(int X)
{
   struct node *temp=(struct node *)malloc(sizeof(struct node));
    temp->link=NULL;
    temp->info=X;
    if(F==NULL)
    {  
        F=temp;
        R=temp;
    } else if(R->link==NULL)
    {
        R->link=temp;
        R=temp;
        R->link=NULL;
    }
    printf("Succesfully Enquee!!!");
}
struct node *Dequee()
{
    struct node *save=F,*temp=NULL;
    if(F==NULL)
    {
        printf("Underflow");
        return NULL;
    }
    if(F==R)
    {
         F=NULL;
         R=NULL;
        return save;
    }
    while(save->link!=R)
    {
        save=save->link;
    }
    temp=R;
    save->link=NULL;
    R=save;
    return temp;
}
void display()
{
    if(F==NULL)
    {
        return;
    }
    struct node *save=F;
    while(save!=R)
    {
        printf("%d->",save->info);
        save=save->link;
    }
    printf("%d",R->info);
}
int main()
{
    int n;
    int X;
    while(1)
    {
        printf("==========================================\n");
        printf("enter n:\n 1:for Enquee:\n 2:for Dequee:\n 3:for display:\n 4:for EXIT:\n");
        scanf("%d",&n);
        if(n==1)
        {
            printf("enter X:\n");
            scanf("%d",&X);
            Enquee(X);
        } else if(n==2)
        {
            struct node *save=Dequee();
            printf("%d",save->info);
        } else if(n==3)
        {
            display();
        } else{
            break;
        }
        printf("==========================================\n");
    }
    return 0;
}
