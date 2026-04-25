#include<stdio.h>
#include<stdlib.h>
int main()
{
    int arr[]={3,3,4,5,5,1,2,3,2,2,3,1};
    int n,freq,i,j=0,l=0,k;
    int* diff_1;
    int *diff_2;
    //int *diff_2;
    n=sizeof(arr)/sizeof(int);
    printf("the size of the given array is %d\n",n);
    diff_1=(int*)calloc(n,sizeof(int));
    diff_2=(int*)calloc(n,sizeof(int));
    k=4; //given k=4
    i=0;
    for(i=0;i<n;i++){
        for(l=0;l<j;l++){
            if(arr[i]==diff_1[l]){
                diff_2[l]++;
                goto retry;
            }
        }
        diff_1[j]=arr[i];
        diff_2[j]++;
        j++;
        retry:
           continue;
    }
    for(i=0;i<j;i++){
        printf("the frequency of %d is %d\n",diff_1[i],diff_2[i]);
        if(diff_2[i]>(n/k)){
            printf("the frequency of %d is %d that is greater than %d\n\n",diff_1[i],diff_2[i],n/k);
        }
    }
    return 0;
}