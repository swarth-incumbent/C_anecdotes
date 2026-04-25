#include <stdio.h>
void main()
{
    printf("we are on a foray to print a diamond pattern\n");
    /*pattern should look like this
        #
       ###
      #####
     #######
    #########
     #######
      #####
       ###
        #*/
    for(int i=1;i<=5;i++)
    {
        for(int j=5;j>i;j--)
        {
            printf(" ");
        }
        for(int k=1;k<=i;k++)
        {
            printf("*");
        }
        for(int l=1;l<i;l++)
        {
            printf("*");
        }
        printf("\n");    
    }
    for (int i2=1;i2<=4;i2++)
    {
        for(int j2=1;j2<=i2;j2++)
        {
            printf(" ");
        }
        for(int k2=4;k2>=i2;k2--)
        {
            printf("*");
        }
        for(int l2=4;l2>i2;l2--)
        {
            printf("*");
        }
        printf("\n");
    }
    
}