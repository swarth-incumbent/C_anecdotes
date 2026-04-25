#include<stdio.h>
int main()
{
    int n,div,temp,ct=1;
    printf("enter the number:");
    scanf("%d",&n);
    while(ct<=n){
        if(ct==1) continue;
        if(ct==2){
            printf("%d ",ct);
            continue;
        }
        div=2;
        temp=0;
        while(div<ct){
            if(n%div==0){
                temp++;
                break;
            }
            div++;
        }
        if(temp==0){
            printf("%d ",ct);
        }
        ct++;
    }
    return 0;
}