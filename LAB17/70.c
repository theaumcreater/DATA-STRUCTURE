#include <stdio.h>
#define Size 10

int Queue[Size];
int F = -1, R = -1;

void Enquee(int X)
{
    if (R >= Size - 1)
    {
        printf("Overflow\n");
        return;
    }
    if (F == -1)
    {
        F = 0;
    }
    
    Queue[++R] = X;
    printf("Enqueued successfully\n");
}

int Dequee()
{
    if (F == -1)
    {
        printf("Underflow\n");
        return -1;
    }

    int Y = Queue[F];

    if (F == R)
    {
        F = -1;
        R = -1;
    }
    else
    {
        F++;
    }

    return Y;
}

void Display()
{
    if (F == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = F; i <= R; i++)
    {
        printf("%d ", Queue[i]);
    }
    printf("\n");
}

void main()
{
    int n, x;
    while (1)
    {
        printf("\n====================================================\n");
        printf("enter n=1 for Enquee:\n");
        printf("enter n=2 for Dequee:\n");
        printf("enter n=3 for Display:\n");
        printf("enter n=4 for Exit:\n");
        printf("====================================================\n");
        scanf("%d", &n);

        if (n == 1)
        {
            printf("enter X: ");
            scanf("%d", &x);
            Enquee(x);
        }
        else if (n == 2)
        {
            x = Dequee();
            if (x != -1)
            {
                printf("Dequeued element: %d\n", x);
            }
        }
        else if (n == 3)
        {
            Display();
        }
        else
        {
            break;
        }
    } 
}