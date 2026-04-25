#include<stdio.h>
void dutchnf_sort(int arr[],int n){
    int low=0,mid=0,high=n-1,temp;
    while(mid<=high){
        switch(arr[mid]){
            case 0:
               temp=arr[low];
               arr[low]=arr[mid];
               arr[mid]=temp;
               low++;
               mid++;
               break;
            case 1:
               mid++;
               break;
            case 2:
               temp=arr[high];
               arr[high]=arr[mid];
               arr[mid]=temp;
               high--;
               break;
        }
    }
}
int main()
{
    int n,i;
    int arr[]={2,0,1,1,0,2,1,0,2,0};
    n=sizeof(arr)/sizeof(int);
    printf("unsorted array...\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    dutchnf_sort(arr,n);
    printf("sorted array...\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}