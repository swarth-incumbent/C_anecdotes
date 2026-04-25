#include<stdio.h>
int main()
{
   /*int i,j,cnt;
    int arr[]={16,17,4,3,5,2};
    for(i=5;i>=0;i--){
        cnt=0;
        for(j=5;j>i;j--){
            if(arr[i]>arr[j]){
                cnt++;
            }
        }
        if(cnt==5-i){
            printf("the %d is a leader:)\n",arr[i]);
        }
    }*/
   int max=0,i;
   int arr[]={16,17,4,3,5,2};
   i=5;
   while(i>=0){
    if(arr[i]>max){
        max=arr[i];
        printf("the %d is leader:)\n",max);
    }
    i--;
   }

    return 0;
}