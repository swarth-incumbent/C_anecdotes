#include<stdio.h>
void array_value(int array[]){
    int i;
    for(i=0;i<4;i++){
        array[i]+=1;
        printf("the %dth element of the array is %d\n",i,array[i]);
    }
}
/*void array_ptr(int *ptrarr){
    int i;
    for(i=0;i<4;i++){
        printf("the %dth element of the array is %d\n",i,ptrarr[i]);
    }
    *(ptrarr+1)=11;
}*/
int main()
{
    int i,arr[]={2,3,5,7};
    array_value(arr);
    printf("the array outside the main function\n");
    for(i=0;i<4;i++){
        printf("the %dth element of the array is %d\n",i,arr[i]);
    }
    return 0;
}