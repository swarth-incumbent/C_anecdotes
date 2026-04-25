#include<stdio.h>
int main()
{
    char a = '7';
    char *ptra = &a;
    printf("%d\n",ptra);
    ptra=ptra+1;
    printf("%d\n",ptra);//%p for "pointers" in hexadecimal
    printf("%x\n",ptra+1);//ptra+1=ptra+1*sizeof(int) OR sizeof(char)...or whatever is the datatype the pointer is pointing to
    printf("%p\n",ptra-3);//ptra+3=ptra+3*sizeof(int)
    printf("the size if integer datatype is %d\n",sizeof(int));
    printf("the size if character datatype is %d\n",sizeof(char));
    printf("the size if float datatype is %d\n",sizeof(float));


    //arr[i]=*(arr+i)
    //if arr=&arr[0] then arr[i]=*(arr+i)
    return 0;
}