#include <stdio.h>
void main()
{
    printf("we are trying to print except diamond pattern\n");
    /*this is the pattern we are trying to print
    ##### #####
    ####   ####
    ###     ###
    ##       ##
    #         #
    ##       ##
    ###     ###
    ####   ####
    ##### #####*/
    for(int i=1;i<=5;i++)
    {
        for(int j=5;j>=i;j--)
        {
            printf("*");
        }
        for(int k=1;k<=(2*i-1);k++)
        {
            printf(" ");
        }
        for(int l=5;l>=i;l--)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int m=4;m>=1;m--)
    {
        for(int n=4;n>=m-1;n--)
        {
            printf("*");
        }
        for(int p=1;p<=(2*m-1);p++)
        {
            printf(" ");
        }
        for(int q=4;q>=m-1;q--)
        {
            printf("*");
        }
        printf("\n");
    }
}