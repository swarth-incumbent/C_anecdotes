#include <stdio.h>

int b = 34; // This is a global variable since it is declared outside main()
int func1(int a)
{
    static int myvar = 7;
    printf("The value of myvar is %d\n", myvar);
    myvar++;
    // printf("the value of b inside func1 is %d\n", b);
    // printf("The address of b inside func1 is %d\n", &b);
    return b1 + myvar;
}    
int main()
{
    int b = 344;
    // printf("The address of b inside main is %d\n", &b);
    int val;int *ptr = &val;
    val=func1(b);
    printf("the value at address ptr is %d\n",*ptr);
    val = func1(b);
    printf("the value at address ptr is %d\n",*ptr);
    val = func1(b);
    printf("the value at address ptr is %d\n",*ptr);
    val = func1(b);
    printf("the value at address ptr is %d\n",*ptr);
    val = func1(b);
    printf("the value at address ptr is %d\n",*ptr);
    // printf("The value of func1 is %d", val);
    // printf("%d", loc);
    return 0;
}
