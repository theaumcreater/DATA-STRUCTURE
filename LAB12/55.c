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
struct node *ed(struct node *L,struct node *R)
{
    struct node *save=L,*dump;
    while(save!=NULL){
     dump=save->rptr;
     if(save->rptr==NULL)
     {
        save->rptr=NULL;
        break;
     }
      if(save->rptr->rptr==NULL)
     {
        save->rptr=NULL;
        break;
     }
     save->rptr=save->rptr->rptr;
     save->rptr->lptr=save;
     free(dump);
     if(save==R)
     {
        R=R->lptr;
     }
     save=save->rptr;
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
    L=ed(L,R);
      display(L);
}
