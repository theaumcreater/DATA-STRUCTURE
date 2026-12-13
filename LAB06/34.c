#include<Stdio.h>
#include<Stdlib.h>
void main()
 {
    int *ip;
    ip=(int *)malloc(sizeof(int));
    scanf("%d",ip);
    printf("%d",*ip);
    free(ip);
    char *cp;
    cp=(char *)malloc(sizeof(char));
    scanf("%c",cp);
    printf("%c",*cp);
    free(cp);3
    float *fp;
    fp=(float *)malloc(sizeof(float));
    scanf("%f",fp);
    printf("%f",*fp);
    free(fp);
}