// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int num,rec[5],i,ct=0;
    for(i=0;i<5;i++) {
        /*retry:
           printf("Enter a single digit natural number\n");
           scanf("%d",&num);
           if((num/10)>=0 && (num/10)<1) {
               rec[i]=num;
           }
           else {
               printf("Invalid Entry...\n");
        */
        printf("Enter a single digit natural number\n");
        scanf("%d",&num);
        if((num/10)>=0 && (num/10)<1) {
            rec[ct]=num;
            ct++;
            
        }
        else {
            printf("Invalid Entry...\n");
           // goto retry;
        }
    }
   for(i=0;i<ct;i++) {
       printf("The numbers are %d\n",rec[i]);
   }
   return 0;
}