//program to check the uses of following string functions
//strcat(),strcpy(),strlen(),strrev(),strcmp()
#include<stdio.h>
#include<string.h>
int main()
{
    char s1[50];
    char s2[50];
    printf("enter the strings s1 and s2:\n");
    gets(s1);
    gets(s2);
    puts(s1);
    puts(s2);
    //printf("the reverse of the strings s1 and s2 is:%s and %s\n",strrev(s1),strrev(s2));
    printf("the comparison between strings s1 and s2 is %d\n",strcmp(s1,s2));
    //puts(s1);//strrev(s1):reverses the string in variable s1 and replaces s1 it with the reversed string.
    //puts(s2);
    //printf("the length of the string s1 is %d\n",strlen(s1));
    //printf("example of string concatenation is %s\n",strcat(s1,s2));
    //puts(strcat(s1,s2));//strcat(s1,s2): by default replaces s1 with concatenated result of string s1 and s2 and leaves the s2 as it is.
    /*char s2[20];
    char s3[]=" is a friend of ";
    char s4[100];
    char s5[100];
    printf("enter the name of first friend:");
    gets(s1);
    printf("enter the name of second friend:");
    gets(s2);
    strcat(s1,s2);
    puts(s1);
    puts(s2);
    strcpy(s4,strcat(s1,s3));
    puts(s4);
    strcpy(s5,strcat(s4,s2));
    puts(s5);*/
    return 0;
}