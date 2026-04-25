#include<stdio.h>
void m_table(int n);
int main(){
    int num;
    printf("enter a number to get its table=");
    scanf("%d",&num);
    m_table(num);
    return 0;
}
void m_table(n){
    int i=1;
    do{
        printf("%d * %d = %d\n",n,i,n*i);
        i++;
    }while(i<=10);
}