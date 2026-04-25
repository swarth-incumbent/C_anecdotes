#include<stdio.h>
int main()
{
    int a=1,b=1,i,step,num_terms;
    printf("enter the number(n) to print number at nth index in fibonacci series=");
    scanf("%d",&num_terms);
    for(i=1;i<=num_terms;i++){
        if(i==1 || i==2){
           // printf("%d ",a);
        }
        else{
           // printf("%d ",a+b);
            step=a;
            a=b;
            b=b+step;
        }
    }
    printf("the number at %dth index of the fibonacci series is %d",num_terms,a+step);
    return 0;
}