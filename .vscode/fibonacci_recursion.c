#include<stdio.h>
//1,1,2,3,5,8,13,....
int prt_fibo(int num);
int main(){
    int num_terms,num_index;
    printf("enter the number(n) to print first n terms  of Fibonacci Series=");
    scanf("%d",&num_terms);
    for(int i=1;i<=num_terms;i++){
        printf("%d ",prt_fibo(i));
    }
    printf("\nenter the index of term you want to print in fibonacci series=");
    scanf("%d",&num_index);
    printf("\nthe term at the index %d of the fibonacci series is %d",num_index,prt_fibo(num_index));
    return 0;

}
int prt_fibo(int num){
    if(num==0){
        return 0;
    }
    else if(num==1){
        return 1;
    }
    else{
        return prt_fibo(num-1)+prt_fibo(num-2);
    }

}