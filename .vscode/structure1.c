#include<stdio.h>
#include<string.h>
struct student {
    char name[33];
    int id;
    int marks;
};
int 
int main()
{
    int i;
    struct student std[10];
    for(i=0;i<5;i++){
        printf("enter the student's name:");
        gets(std[i].name);
        printf("enter the student's id:");
        scanf("%d",&std[i].id);
        printf("enter the student's marks:");
        scanf("%d",&std[i].marks);
    }
    for(i=0;i<5;i++){
        printf("%s,%d,%d\n",std[i].name,std[i].id,std[i].marks);
    }
    return 0;
}