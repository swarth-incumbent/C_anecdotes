#include<stdio.h>
/* Exercise of Units and Conversions

kms to miles
inches to foot
cms to inches
pound to kgs
inches to meters

*/
void main(){
    char ch;
    float num;
    while(1){
      printf("MENU FOR CONVERSION OF UNITS.\n enter 'q' to quit\n1 for kms to miles\n2 for inches to foot\n3 for cms to inches\n4 for pound to kgs\n5 for inches to metres\n=");
      scanf("%c",&ch);
      switch(ch){
        case 'q':
           printf("Quitting the program...");
           goto quit; 
           break;
        case '1':
           printf("enter the length in kms=");
           scanf("%f",&num);
           num=num*0.621371;
           printf("the length in miles equals %f\n",num);
           break;
        case '2':
           printf("enter the length in inches=");
           scanf("%f",&num);
           num=num/12;
           printf("the length in foot equals %f\n",num);
           break;
        case '3':
           printf("enter the length in cms=");
           scanf("%f",&num);
           num=num*0.393701;
           printf("the length in inches equals %f\n",num);
           break;
        case '4':
           printf("enter the length in inches=");
           scanf("%f",&num);
           num=num*0.453592;
           printf("the length in foot equals %f\n",num);
           break;
        case '5':
           printf("enter the length in inches=");
           scanf("%f",&num);
           num=num*0.0254;
           printf("the length in metres equals %f\n",num);
           break;
        default:
           printf("!!WRONG INPUT!!\n");
      }
    }
    quit:
}