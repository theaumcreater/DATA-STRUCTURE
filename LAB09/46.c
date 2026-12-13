#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
struct node* reverse(struct node *first)
{
    struct node *current = first;
    struct node *pre = NULL;
    struct node *next = NULL;
    
    // 1. Reversal Loop
    while (current != NULL)
    {
        next = current->link;    // Save the next node
        current->link = pre;     // Reverse the pointer direction
        pre = current;           // Move pre one step forward
        current = next;          // Move current one step forward
    }
    
    // After the loop, 'pre' points to the new first node
    first = pre; 
    
    // Note: Removed free(save) because save is NULL here, 
    // and freeing it serves no purpose (and freeing actual nodes here would destroy your list).

    return first; // Return the new head so main() can update its pointer
}
   
void main()
{
      int n;
    printf("enter size of list:");
    scanf("%d",&n);
    struct node *first=NULL,*new,*last;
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

 first=reverse(first); 
  struct node *save=first;
    while(save!=NULL)
     {
        printf("%d->",save->info);
        save=save->link;
     }
    
   
     free(save);
}