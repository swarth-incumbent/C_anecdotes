//MVA stands for Moore's Voting Algorithm
#include<stdio.h>
int findmajority(int arr[],int n){
    int i,candidate,count=0,actualcount;
    candidate=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]==candidate){
            count++;
        }
        else{
            count--;
            if(count==0){
                candidate=arr[i];
                count=1;
            }
        }
    }
    actualcount=0;
    for(i=0;i<n;i++){
        if(arr[i]==candidate){
            actualcount++;
        }
    }
    if(actualcount>n/2){
        return candidate;
    }
    else{
        return -1;
    }

}
int main()
{
    int majority,n;
    int arr[]={4,5,4,4,4,4,4,4,3,5,5};
    n=sizeof(arr)/sizeof(int);
    majority=findmajority(arr,n);
    if(majority==-1){
        printf("NO majority candidate...\n");
    }
    else{
        printf("majirity candidate is %d\n",majority);
    }
    return 0;
}