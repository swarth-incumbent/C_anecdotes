#include<stdio.h>
int main()
{
    int a=0,b=0,c=0,i=0;
    int arr[]={0,2,1,2,0};
    while(i<5){
        if(arr[i]==0) a++;
        else if(arr[i]==1) b++;
        else c++;
        i++;
    }
    i=0;
    while(i<5){
        if(a>0){
            arr[i]=0;
            a--;
        }
        else if(b>0){
            arr[i]=1;
            b--;
        }
        else{
            arr[i]=2;
            c--;
        }
        i++;
    }
    for(i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}