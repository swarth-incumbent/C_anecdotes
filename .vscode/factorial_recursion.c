#include<stdio.h>
int fact_calc(int num);
int main(){
    int n;
    printf("enter the number to find the factorial=");
    scanf("%d",&n);
    printf("the factorial of the number is %d",fact_calc(n));
}
int fact_calc(num){
    if(num==0 | num==1){
        return 1;
    }
    else{
        return num*fact_calc(num-1);
    }
}