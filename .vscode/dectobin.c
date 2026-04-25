#include<stdio.h>
#include<math.h>
int dectobin(int dec);
int main()
{
    int dec,i=0;
    printf("enter the decimal number to convert to binary:");
    scanf("%d",&dec);
    printf("the binary of the decimal %d is %d\n",dec,dectobin(dec));
    return 0;
}
int dectobin(int temp){
    int i=0,bitmask=0;
    while(temp>0){
        if(temp>pow(2,i)){
            i++;
        }
        else{
            if(temp=pow(2,i)){
                temp=temp-pow(2,i);
                bitmask=1<<i;
                bitmask=bitmask | dectobin(temp);
                return bitmask;;
            }
            else{
                temp=temp-pow(2,--i);
                bitmask=1<<i;
                bitmask=bitmask | dectobin(temp);
                return bitmask;
            }
            
        }
    }
    return 0;
}