#include<stdio.h>
#include<math.h>
int bintodec(int bin);
int main()
{
    int bin;
    printf("enter the binary number to convert it to decimal:");
    scanf("%d",&bin);
    printf("the decimal of the binary number %d is %d\n",bin,bintodec(bin));
    return 0;
}
int bintodec(int bin){
    int temp=bin,index=0,dec=0,i;
    while(temp>0){
        temp/=10;
        index++;
    }
    temp=bin;
    for(i=0;i<index;i++){
        dec=dec+(temp%10)*pow(2,i);
        temp/=10;
    }
    return dec;
}