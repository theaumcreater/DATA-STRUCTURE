#include<Stdio.h>
void main(){
        // // iterator
      int a;
        printf("Enter number :");
        scanf("%d",&a);
        int fac = 1;
        for (int i = a; i > 1; i--) {
        fac = fac * i;
        }
        printf("fac:%d",fac);
        // recursion
       int m= f(int a);
       printf("%d",m);
    }

     int f(int a) {
        if ((a - 1) != 0) {
            return a * f(a - 1);

        } else {
            return a;
        }
    }

