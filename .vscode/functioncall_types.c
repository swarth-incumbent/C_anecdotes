#include<stdio.h>
void swap_ref(int *p1,int *p2){
    int temp;
    temp=*p1;
    *p1=*p2;
    *p2=temp;
}
void swap_value(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
    int x1=7,x2=13,y1=17,y2=19;
    printf("the value of x1 is %d\n",x1);
    printf("the value of x2 is %d\n",x2);
    printf("the value of y1 is %d\n",y1);
    printf("the value of y2 is %d\n",y2);
    swap_ref(&x1,&x2);
    swap_value(y1,y2);
    printf("the changed values are\n");
    printf("the value of x1 is %d\n",x1);
    printf("the value of x2 is %d\n",x2);
    printf("the value of y1 is %d\n",y1);
    printf("the value of y2 is %d\n",y2);
    return 0;
}