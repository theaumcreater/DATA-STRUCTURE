#include<Stdio.h>
void main()
{
     int i, j, k, n, v;
    printf("Enter value of n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        
        for (k = 0; k < n - i; k++) {
            printf("  ");
        }
        v=1;
        for (j = 0; j <= i; j++) {
            printf("%4d ", v);
            v = v * (i - j) / (j + 1);
        }
        printf("\n");
    }
}