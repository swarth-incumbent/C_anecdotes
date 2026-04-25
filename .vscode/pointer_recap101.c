#include<stdio.h>

int main()
{
    /*int a = 1025;
    int *p;
    char *p0;
    p = &a;
    printf("size of integer is %d bytes\n", sizeof(int));
    printf("Address = %d, value = %d\n", p, a);
    printf("Address = %d, value = %d\n", p, *p);
    printf("Address = %d, value = %d\n", p+1, *(p+1));
    
    p0 = (char*)p; //typecasting int pointer to a char pointer then only it can be assigned to a char pointer 
    printf("size of char is %d bytes\n", sizeof(char));
    printf("Address = %d, value = %d\n", p0, *p0);
    printf("Address = %d, value = %d\n", p0+1, *(p0+1));
    
    void *p1;//void pointer can't be dereferenced and can't be incremented or decremented
    int b = 2337;
    p1 = &b;
    printf("Address = %d, value = %d\n", &b, b);
    printf("Address = %d \n");
    */

    int i, arr[] = {2,3,5,7,11};
    int *ptr = arr;//arr itself a pointer points to the base address of the array
    for (i=0;i<5;i++){
        printf("value at address %d is %d\n",&arr[i],arr[i]);
        printf("value at address %d is %d\n",arr+i,*(arr+i));
        printf("value at address %d is %d\n",ptr+i,*(ptr+i));
    }

    //since arr that is the name of the array points to is base address we can't increment or decrement it
    //for example arr++ or arr-- is invalid
    return 0;
}