#include<stdio.h>
int find_factorial(int x){
    if(x==1)
        return x;
    else
        return x*find_factorial(x-1);
}
int main()
{
    int n,i,j;
    float X,x[20],y[20],delY[20],p,h,prdt=1.0,res;
    printf("enter the number of unknowns:");
    scanf("%d",&n);
    printf("enter the number to which value is to be found:");
    scanf("%f",&X);
    printf("enter the values of x\n");
    for(i=1;i<=n;i++){
        printf("enter the value of x%d:",i);
        scanf("%f",&x[i]);
    }
    h=x[n]-x[n-1];//considering uniform spacing
    printf("enter the values of y\n");
    for(i=1;i<=n;i++){
        printf("enter the value of y%d:",i);
        scanf("%f",&y[i]);
    }
    res=y[n];
    for(i=1;i<n;i++){
        for(j=1;j<=n-i;j++){
            y[j]=y[j+1]-y[j];
            printf("delY%d%d=%0.4f\t",i,j,y[j]);
        }
        delY[i]=y[--j];
        printf("\nthis %d is %0.4f\n",i,delY[i]);
        printf("\n");
    }
    p=(X-x[n])/h;
    for(i=1;i<n;i++){
        prdt=1.0;
        for(j=0;j<i;j++)
            prdt=prdt*(p+j);
        res=res+((prdt*delY[i])/find_factorial(i));
    }
    printf("the answer to X=%0.5f is %0.5f",X,res);
    return 0;
}