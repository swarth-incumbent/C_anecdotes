#include<stdio.h>
#include<string.h>
union pguest {
    char pgowner[33];
    int pgnum;
    char pgstreet[33];
} ;
int main()
{
    typedef union pguest p_g;//typedef can be used to create alias names for existing and complex user defined datatypes like int,long int,structures etc.
    p_g pg1,pg2;
    strcpy(pg1.pgowner,"Ram Kumar");
    pg1.pgnum=101;
    strcpy(pg1.pgstreet,"First Square");
    strcpy(pg2.pgowner,"Shyam Kumar");
    strcpy(pg2.pgstreet,"First Square");
    pg2.pgnum=102;
    printf("the name of the owner of the first pg:%s\n",pg1.pgowner);
    printf("the house number of the first pg:%d\n",pg1.pgnum);
    printf("the street on which the first pg is located is:%s\n",pg1.pgstreet);
    printf("the name of the owner of the second pg:%s\n",pg2.pgowner);
    printf("the house number of the second pg:%d\n",pg2.pgnum);
    printf("the street on which the second pg is located is:%s\n",pg2.pgstreet);
    return 0;
}