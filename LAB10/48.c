#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

int main()
{
    int n;
    printf("enter size of list: ");
    scanf("%d", &n);
    
    struct node *first = NULL, *new_node = NULL, *save = NULL, *last = NULL;
    struct node *firstk = NULL, *firstpre_k = NULL, *lastk = NULL, *lastpre_k = NULL, *temp = NULL;
    
    for (int i = 0; i < n; i++) { 
        new_node = (struct node *)malloc(sizeof(struct node));
        printf("enter element: ");
        scanf("%d", &new_node->info);
        new_node->link = NULL;
        if (first == NULL) {
            first = new_node;
            last = new_node;
        } else {
            last->link = new_node;
            last = new_node;
        }
    }
    
    int k;
    printf("enter value of K: ");
    scanf("%d", &k);
    
    if (k < 1 || k > n) {
        printf("enter valid K\n");
        return 0;
    }
    
    if (2 * k - 1 == n) {
        printf("no change:\n");
        save = first;
        while (save != NULL) {
            printf("%d->", save->info);
            save = save->link;
        }
        printf("NULL\n");
        return 0;
    }
    
    firstk = first;
    firstpre_k = NULL;
    for (int i = 1; i < k; i++) {
        firstpre_k = firstk;
        firstk = firstk->link;
    }
    
    lastk = first;
    lastpre_k = NULL;
    for (int i = 1; i < (n - k + 1); i++) {
        lastpre_k = lastk;
        lastk = lastk->link;
    }
    
    if (firstpre_k != NULL) {
        firstpre_k->link = lastk;
    }
    if (lastpre_k != NULL) {
        lastpre_k->link = firstk;
    }
    
    temp = firstk->link;
    firstk->link = lastk->link;
    lastk->link = temp;
    
    if (k == 1) {
        first = lastk;
    }
    if (k == n) {
        first = firstk;
    }
    
    printf("Updated list: ");
    save = first;
    while (save != NULL) {
        printf("%d->", save->info);
        save = save->link;
    }
    printf("NULL\n");
    
    save = first;
    while (save != NULL) {
        temp = save->link;
        free(save);
        save = temp;
    }
    
    return 0;
}