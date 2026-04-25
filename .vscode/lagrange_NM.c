#include<stdio.h>
int main()
{
    int i,j,n;
    float X,Y=0.0,x[20],y[20];
    printf("enter the number of unknowns:");
    scanf("%d",&n);
    printf("enter the number to which value is to be found:");
    scanf("%f",&X);
    printf("enter the values of x\n");
    for(i=1;i<=n;i++){
        printf("enter the value of x%d:",i);
        scanf("%f",&x[i]);
    }
    printf("enter the values of y\n");
    for(i=1;i<=n;i++){
        printf("enter the value of y%d:",i);
        scanf("%f",&y[i]);
    }
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(i!=j){
                y[i]=y[i]*(X-x[j])/(x[i]-x[j]);
            }
        }
        Y=Y+y[i];
        printf("the solution of the problem is %f\n",Y);
    }
    printf("the solution of the problem is %f",Y);
    return 0;
}