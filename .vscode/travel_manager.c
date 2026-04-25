#include<stdio.h>
int main()
{
    int i;
    struct travel_agency {
        char nm[34];
        char dr_lic[34];
        char route[34];
        float dist;

    };
    printf("MENU:Driver's Details\n enter your name:\n enter your driving license no.:\n enter your route of commute:\n enter the distance covered till now:\n");
    struct travel_agency drv[10];
    for(i=0;i<3;i++){
        printf("enter name:");
        gets(drv[i].nm);
        printf("enter driving license no.:");
        gets(drv[i].dr_lic);
        printf("enter the name of the route of commute:");
        gets(drv[i].route);
        printf("enter the distance covered till now:");
        scanf("%f",&drv[i].dist);
    }
    for(i=0;i<3;i++){
        printf("Driving details of %dth driver\n",i+1);
        printf("Name: %s\n",drv[i].nm);
        printf("Driving License no.: %s\n",drv[i].dr_lic);
        printf("Route of Commute: %s\n",drv[i].route);
        printf("Total Distance covered: %f\n\n",drv[i].dist);
    }
    return 0;
}