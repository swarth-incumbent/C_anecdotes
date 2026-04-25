#include<stdio.h>
void ptr_str(char string[]){
    int i;
    i=0;
    printf("the entered string is:");
    while(string[i]!='\0'){
       printf("%c",string[i]);
       i++;
    }
    printf("\n");
}
int main()
{
    //char str[]={'h','e','r','i','t','a','g','e','\0'};
    char str1[]="heritage i am coming";
    char str2[20];
    //scanf("%s",str2);
    gets(str2);
    printf("the size of the variable str1 %d\n",sizeof(str1));
    printf("the size of the variable str2 %d\n",sizeof(str2));
    printf("using the fn ptr_str:\n");
    ptr_str(str1);
    printf("using the printf: %s\n",str1);
    printf("using the printf: %s\n",str2);
    printf("using the puts: ");
    puts(str1);
    printf("using the puts: ");
    puts(str2);
    return 0;
}