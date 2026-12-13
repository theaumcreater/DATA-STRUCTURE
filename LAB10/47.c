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
    int temp;
    save=first;
    pre=save;
 if(first==NULL)
    {
        printf("list is empty");
    }
    //change info not node
    while(pre->link!=NULL)    
    {   
        while(save->link!=NULL){
        save=save->link;
        if((save->info)<=(pre->info))
        {
           temp=pre->info;
           pre->info=save->info;
           save->info=temp;
        }           
    }
    pre=pre->link;
    save=pre;
    }
      save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
     free(save);
}