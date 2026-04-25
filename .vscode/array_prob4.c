#include<stdio.h>
int main()
{
    int i,j,n;
    int arr[]={3,-4,2,6,4,-3,7,9};
    n=sizeof(arr)/sizeof(int);
    int max=0,sum;
    for(i=0;i<n;i++){
        j=0;
        sum=0;
        while((i+j)<n){
            sum=sum+arr[i+j];
            if(max<sum) max=sum;
            j++;
        }
    }
    printf("maximum sum is %d\n",max);
    
    return 0;
}