#include<stdio.h>
#include<math.h>
#define SIZE 10
int main()
{
    float a[SIZE][SIZE],x[SIZE],b[SIZE],x_old[SIZE];
    int i,j,n,f;
    float tolerence,error=0.0,sum=0.0;
    printf("Enter the size of coefficient matrix:");
    scanf("%d",&n);
    printf("Enter the values of coefficient matrix:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%f",&a[i][j]);
        }
    }
    printf("Enter the values of Solution matrix:\n");
    for(i=1;i<=n;i++){
        printf("b[%d]: ",i);
        scanf("%f",&b[i]);
    }
    printf("Enter the initial guesses for unknowns:\n");
    for(i=1;i<=n;i++){
        printf("x[%d]: ",i);
        scanf("%f",&x[i]);
    }
    printf("Enter the value of Tolerence:");
    scanf("%f",&tolerence);
    for(i=1;i<=n;i++){
        if(a[i][i] == 0){
            printf("Diagonal element a[%d][%d] is 0 GAUSS SEIDEL FAILED",i,i);
            return 1;
        }
    }
    f=1;
    while(f){
        for(i=1;i<=n;i++){
            sum=0.0;
            x_old[i]=x[i];
            for(j=1;j<=n;j++){
                if(i!=j){
                    sum += (a[i][j]*x[j]);
                }
            }
            x[i]=(b[i]-sum)/a[i][i];
        }
        error=0.0;
        for(i=1;i<=n;i++){
            if(error < fabs(x[i]-x_old[i]))
                error = fabs(x[i]-x_old[i]);
        }
        if(error < tolerence){
            f=0;
        }
    }
    printf("The solutions to the simultaneous set of linear equations are:\n");
    for(i=1;i<=n;i++){
        printf("x[%d]: %0.4f\n",i,x[i]);
    }
    return 0;
}