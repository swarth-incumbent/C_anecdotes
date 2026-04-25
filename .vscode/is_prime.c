#include<stdio.h>
int main()
{
    int n,div=2,ct=0;
    printf("enter the number:");
    scanf("%d",&n);
    while(div<n/2){
        if(n%div==0){
            printf("%d is non prime",n);
            ct++;
            break;
        }
        div++;
    }
    if(ct==0){
        printf("%d is prime",n);
    }
    return 0;
}