#include<stdio.h>
void swap(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int find_gcd(int a, int b){
    int temp=1;
    if(b>a){
        swap(a,b);
    }
    temp=a%b;
    if(temp==0){
        return b;
    }
    while(temp>0){
        temp=a%b;
        a=b;
        b=temp;
    }
    /*while(a%b>0){
        temp=a%b;
        a=b;
        b=temp;
    }
    return b;
    */
    return a;
}
int main()
{
    int a, b;
    printf("Enter two numbers to find gcd=");
    scanf("%d%d",&a,&b);
    printf("GCD of %d and %d is %d",a,b,find_gcd(a,b));
    return 0;
}