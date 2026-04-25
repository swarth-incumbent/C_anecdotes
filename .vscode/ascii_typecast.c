#include<stdio.h>
int main()
{
    int i;
    /*char s1,s2;
    int ascii_s1,ascii_s2;
    printf("enter the character you want to find the ascii value of:");
    scanf("%c",&s1);
    printf("enter the ascii code to find the character associated with it:");
    scanf("%d",&ascii_s2);
    s2=(char)ascii_s2;
    ascii_s1=(int)s1;
    printf("the ascii value of character %c is %d\n",s1,ascii_s1);
    printf("the character from ascii code %d is %c\n",ascii_s2,s2);
    #include <stdio.h>*/
    for (int i = 0; i < 128; i++) {
        printf("ASCII code %d: %c\n", i, i);
    }
    return 0;
}