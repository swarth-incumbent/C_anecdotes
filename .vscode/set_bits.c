/*setting bit in a binary number is the process of setting a bit
at a particular position to 1*/
#include<stdio.h>
int main()
{
    char bin_num[33];
    int bit_pos,bit_mask,num;
    printf("enter the binary number:");
    gets(bin_num);
    /*printf("enter the position to set the bit:");
    scanf("%d",&bit_pos);
    bit_mask=1 << --bit_pos;
    num=num | bit_mask;
    printf("the modified number is %d\n",num);*/
    return 0;
}