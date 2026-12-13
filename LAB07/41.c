#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
void main()
{
    struct node *new,*first;
    new=(struct node *)malloc(sizeof(struct node));
    printf("enter info:");
    scanf("%d",&new->info);
    new->link=NULL;
    printf("\ninfo of new:%d",new->info);
    free(new);
}
