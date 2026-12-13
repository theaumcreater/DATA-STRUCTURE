#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    int exp;
    struct node *link;
};
void display(struct node *first,struct node *last)
{
    struct node *save=first;
    do{
        printf("%d^%d->",save->info,save->exp);
        save=save->link;
    }while(save!=first);
    printf("\n");
}
//logic  
void add(struct node *first1, struct node *first2, struct node *last1, struct node *last2, int n1, int n2)
{
    struct node *first3 = NULL, *new3, *last3 = NULL;
    struct node *save1 = first1, *save2 = first2;
    
    // Flags to keep track of whether we have fully processed (wrapped around) each list
    int done1 = 0, done2 = 0;

    while (!done1 || !done2) {
        // Case 1: Both lists still have terms to process
        if (!done1 && !done2) {
            if (save1->exp == save2->exp) {
                new3 = (struct node *)malloc(sizeof(struct node));
                new3->info = save1->info + save2->info;
                new3->exp = save1->exp;
                new3->link = NULL;  

                // Advance both since exponents matched
                save1 = save1->link;
                save2 = save2->link;
                if (save1 == first1) done1 = 1;
                if (save2 == first2) done2 = 1;
            } 
            else if (save1->exp > save2->exp) {
                new3 = (struct node *)malloc(sizeof(struct node));
                new3->info = save1->info;
                new3->exp = save1->exp;
                new3->link = NULL;

                // Only advance list 1
                save1 = save1->link;
                if (save1 == first1) done1 = 1;
            } 
            else {
                new3 = (struct node *)malloc(sizeof(struct node));
                new3->info = save2->info;
                new3->exp = save2->exp;
                new3->link = NULL;

                // Only advance list 2
                save2 = save2->link;
                if (save2 == first2) done2 = 1;
            }
        }
        // Case 2: List 2 is finished, just copy remaining items from List 1
        else if (!done1) {
            new3 = (struct node *)malloc(sizeof(struct node));
            new3->info = save1->info;
            new3->exp = save1->exp;
            new3->link = NULL;

            save1 = save1->link;
            if (save1 == first1) done1 = 1;
        }
        // Case 3: List 1 is finished, just copy remaining items from List 2
        else if (!done2) {
            new3 = (struct node *)malloc(sizeof(struct node));
            new3->info = save2->info;
            new3->exp = save2->exp;
            new3->link = NULL;

            save2 = save2->link;
            if (save2 == first2) done2 = 1;
        }

        // Insert the newly created node into the result list
        if (first3 == NULL) {
            first3 = new3;
            last3 = new3;
        } else {
            last3->link = new3;
            last3 = new3;
        }
    }

    // Make the result list circular
    if (last3 != NULL) {
        last3->link = first3;
    }

    display(first3, last3); 
}
void main()
{
    printf("for eq1:\n");
      int n1;
    printf("enter size of list:");
    scanf("%d",&n1);
    struct node *first1=NULL,*new1,*save1,*last1;
    for(int i=0;i<n1;i++)
    {
    new1=(struct node *)malloc(sizeof(struct node));
    printf("enter info:");
    scanf("%d",&new1->info);
    printf("enter expo:");
    scanf("%d",&new1->exp);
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
    last1->link=first1;
    printf("for eq2:\n");
      int n2;
    printf("enter size of list:");
    scanf("%d",&n2);
    struct node *first2=NULL,*new2,*save2,*last2;
    for(int i=0;i<n2;i++)
    {
    new2=(struct node *)malloc(sizeof(struct node));
    printf("enter info:");
    scanf("%d",&new2->info);
    printf("enter expo:");
    scanf("%d",&new2->exp);
       new2->link=NULL;
        if(first2==NULL)
        {
            first2=new2;
            last2=new2;  
        }
        else{
            last2->link=new2;
            last2=new2;
        }
    }
    last2->link=first2;
    display(first1,last1);
    display(first2,last2);
      printf("for ans:\n");
    add(first1,first2,last1,last2,n1,n2);
}
