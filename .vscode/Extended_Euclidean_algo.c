#include<stdio.h>
#include<stdlib.h>
void extended_gcd_algorithm(int a, int b){
    int *r, *x, *y;
    int n=15, i=1;
    r = (int*) calloc(n,sizeof(int));
    x = (int*) calloc(n,sizeof(int));
    y = (int*) calloc(n,sizeof(int));
    r[-1] = a; r[0] = b;
    x[-1] = 1; x[0] = 0;
    y[-1] = 0; y[0] = 1;
    while(r[i-2]%r[i-1] != 0){
        r[i] = r[i-2] - r[i-1]*(r[i-2]/r[i-1]);
        x[i] = x[i-2] - (r[i-2]/r[i-1])*x[i-1];
        y[i] = y[i-2] - (r[i-2]/r[i-1])*y[i-1];
        i++;
    }
    printf("GCD as linear combination of a=%d and b=%d is %da + %db = %d",a,b,x[i-1],y[i-1],r[i-1]);
    free(r);
    free(x);
    free(y);
}
int main()
{
    int a, b;
    printf("Enter two numbers to find gcd = ");
    scanf("%d %d",&a,&b);
    extended_gcd_algorithm(a, b);
    return 0;
}