// WAP to take integer array and its size as input from the user and reverse the elements of the array.
//!!Modify the array.Dont create a new one.
#include<stdio.h>
#define MAX 10

void reverse_arr1(int *ptr,int size);
void swap(int *p1,int *p2);
int main(){
    int arr1[MAX],*ptr1,size,i;
    ptr1=arr1;
    printf("enter the size of the array=");
    scanf("%d",&size);
    printf("INPUT ARRAY\n");
    for(i=0;i<size;i++){
        printf("enter the %dth element of the array=",i+1);
        scanf("%d",ptr1+i);
    }
    reverse_arr1(ptr1,size);
    printf("the modified array is= ");
    for(i=0;i<size;i++){
        printf("%d ",arr1[i]);
    }

}
void reverse_arr1(int *ptr,int size){
    int pin,i;
    if(size%2==0){
        pin=size/2;
        pin--;//mind indexing starts from 0
        for(i=0;i<=pin;i++){
            swap((ptr+(pin-i)),(ptr+(pin+i+1)));
        }
    }
    else{
        pin=(size+1)/2;
        pin--;//mind indexing starts from 0
        for(i=1;i<=pin;i++){
            swap((ptr+(pin-i)),(ptr+(pin+i)));
        }
    }
}
/*void reverse_arr2(int *ptr,int size){
    int start=0;
    int end=size-1;
    while(start<end){
        swap(ptr+start,ptr+end);
        start++;
        end--;
    }
}*/
void swap(int *p1,int *p2){
    int temp;
    temp=*p1;
    *p1=*p2;
    *p2=temp;
}