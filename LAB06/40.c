#include<stdio.h>
struct student{
    int roll_no;
    char name[30];
    char branch[10];
    int batch_no;
};
void main()
{
    struct student s1;
    struct student *p;
    p=&s1;
    scanf("%d",&(p->roll_no));
    scanf("%s",&(p->name));
    scanf("%s",&(p->branch));
    scanf("%d",&(p->batch_no));
    printf("%d\n",(p->roll_no));
    printf("%s\n",(p->name));
    printf("%s\n",(p->branch));
    printf("%d\n",(p->batch_no));
}