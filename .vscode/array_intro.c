#include<stdio.h>

int main(){
    //*ptr=value at address ptr
    //&ptr=address of ptr
   // int arr1[3][4]={{2,3,5,7},{11,13,17,19},{23,29,31,37}},*ptr1;
   int arr2[4]={2,4,6,8};
   int *ptr2=&arr2[0];
   printf("The elements of the matrix are:\n");
    /*for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("%d ",ptr+(i*4+j));
        }
        printf("\n");
    }
    */
   for(int j=0;j<4;j++){
            printf("%d ",*(ptr2+j));
        }
    return 0;
}