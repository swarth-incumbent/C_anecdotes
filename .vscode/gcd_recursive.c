#include<stdio.h>
int gcd_euclid(int a,int b){
    if(b==0) return a;
    else return gcd_euclid(b, a%b);
}
int main()
{
    int a, b;
    printf("Enter two numbers to find gcd = ");
    scanf("%d %d",&a,&b);
    printf("GCD of numbers %d and %d is %d", a, b, gcd_euclid(a,b));
    return 0;
}