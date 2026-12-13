#include <stdio.h>

#define SIZE 100

// Stack to store merged intervals
int stack[SIZE][2];
int Top = -1;

// Function to push an interval into the stack
void push(int X, int Y)
{
    // ERROR:
    // Original code:
    // if (Top >= SIZE)
    // Top can reach only SIZE-1 because array indexing starts from 0.

    if (Top >= SIZE - 1)
        return;

    Top++;

    stack[Top][0] = X;
    stack[Top][1] = Y;
}

int main()
{
    int n;

    printf("Enter number of intervals : ");
    scanf("%d", &n);

    // Store intervals
    int interval[n][2];

    // Input intervals
    for (int i = 0; i < n; i++)
    {
        printf("Enter Lower Bound : ");
        scanf("%d", &interval[i][0]);

        printf("Enter Upper Bound : ");
        scanf("%d", &interval[i][1]);
    }

    // SORT INTERVALS ACCORDING TO LOWER BOUND

    int temp;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (interval[i][0] > interval[j][0])
            {
                // Swap lower bounds
                temp = interval[i][0];
                interval[i][0] = interval[j][0];
                interval[j][0] = temp;

                // Swap upper bounds also
                temp = interval[i][1];
                interval[i][1] = interval[j][1];
                interval[j][1] = temp;
            }
        }
    }

    // IF LOWER BOUNDS ARE SAME,
    // SORT ACCORDING TO UPPER BOUND

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (interval[i][0] == interval[j][0])
            {
                if (interval[i][1] > interval[j][1])
                {
                    // ERROR:
                    // Original code swapped these values twice.
                    // Second swap restored the original values.

                    temp = interval[i][1];
                    interval[i][1] = interval[j][1];
                    interval[j][1] = temp;
                }
            }
        }
    }

    // MERGE INTERVALS

    for (int j = 1; j < n; j++)
    {
        // ERROR:
        // Original code used <
        // Using <= also merges touching intervals.
        // Example:
        // {1,4} and {4,5}

        if (interval[j][0] <= interval[j - 1][1])
        {
            // Store previous interval
            push(interval[j - 1][0], interval[j - 1][1]);

            // Update upper bound with maximum value

            if (interval[j - 1][1] > interval[j][1])
            {
                stack[Top][1] = interval[j - 1][1];
            }
            else
            {
                stack[Top][1] = interval[j][1];
            }

            // ERROR:
            // Without updating current interval,
            // next comparison uses old values.

            interval[j][0] = stack[Top][0];
            interval[j][1] = stack[Top][1];
        }
        else
        {
            // No overlap

            push(interval[j - 1][0], interval[j - 1][1]);

            // ERROR:
            // Last interval was getting skipped or duplicated.
            // Push it only once during the final iteration.

            if (j == n - 1)
            {
                push(interval[j][0], interval[j][1]);
            }
        }
    }

    // Special case:
    // If only one interval is entered

    if (n == 1)
    {
        push(interval[0][0], interval[0][1]);
    }

    // DISPLAY MERGED INTERVALS

    printf("\nMerged Intervals :\n");

    printf("{");

    for (int i = 0; i <= Top; i++)
    {
        printf("{%d,%d}", stack[i][0], stack[i][1]);

        if (i != Top)
            printf(",");
    }

    printf("}");

    return 0;
}