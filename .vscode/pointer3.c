#include<stdio.h>
int main()
{
    int arr[]={4,5,7,2,9,13};
    int *ptrarr=arr;
    ptrarr++;//NOW ptrarr=arr+1=&arr[1]
    printf("the pointer pointing array is %d\n",ptrarr);
    printf("the value at address ptrarr is %d\n",*ptrarr);
    printf("the address of first index of the array is %d\n",arr);
    printf("the address of first index of the array is %d\n",&arr[0]);
    printf("the address of third index of the array is %d\n",&arr[2]);
    printf("the address of third index of the array is %d\n",arr+2);
    //arr++;  !!ERROR because arr is fixed pointer it has the address of first index of the array 

    printf("the first element of the array is %d\n",*(arr));
    printf("the first element of the array is %d\n",*(&arr[0]));
    printf("the first element of the array is %d\n",arr[0]);

    printf("the third element of the array is %d\n",*(&arr[2]));
    printf("the third element of the array is %d\n",*(arr+2));
    printf("the third element of the array is %d\n",arr[2]);
    return 0;
}