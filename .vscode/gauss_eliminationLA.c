#include<stdio.h>
int main()
{
    int i,j,k,n;
    float a[50][50],d,x[50],sum;
    printf("enter the number of equations:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        printf("enter the coefficients of variables of %dth equation followed by their right hand constant:\n",i);
        for(j=1;j<=n+1;j++){
            scanf("%f",&a[i][j]);
        }
    }
    printf("the augmented matrix is\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n+1;j++){
            printf("%0.2f ",a[i][j]);
        }
        printf("\n");
    }
    for(k=1;k<=n-1;k++){
        for(i=k+1;i<=n;i++){
            d=a[i][k]/a[k][k];
            for(j=1;j<=n+1;j++){
                a[i][j]=a[i][j]-d*a[k][j];
            }
        }
    }
    printf("the resultant matrix after gauss elimination is\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n+1;j++){
            printf("%0.2f ",a[i][j]);
        }
        printf("\n");
    }
    x[n]=a[n][n+1]/a[n][n];
    printf("x%d is %0.2f\n",n,x[n]);
    for(i=n-1;i>=1;i--){
        sum=0;
        for(j=i+1;j<=n;j++){
            sum=sum+a[i][j]*x[j];
        }
        x[i]=(a[i][n+1]-sum)/a[i][i];
        printf("x%d is %0.2f\n",i,x[i]);
    }
    return 0;
}