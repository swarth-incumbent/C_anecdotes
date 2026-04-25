#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    int i,n;
    printf("enter the size of the array:");
    scanf("%d",&n);
    ptr=(int*) malloc(n*sizeof(int));
    for(i=0;i<n;i++){
        printf("enter the marks in %dth subject:",i+1);
        scanf("%d",&ptr[i]);
    }
    for(i=0;i<n;i++){
        printf("the marks in %dth subject is %d\n",i+1,ptr[i]);
    }
    free(ptr);
    return 0;
}