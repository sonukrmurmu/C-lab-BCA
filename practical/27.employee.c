#include <stdio.h>
//structure to keep the details of one employee
struct employee
{
    int id;
    char name[50];
    float basic;
    float gross;
};
int main()
{
    int n;
    printf("Enter the number of employees\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    struct employee e[n];
    for(int i = 0; i < n; i++)
    {
        //reading the details
        printf("Enter id of employee %d\n",i+1);
        scanf("%d",&e[i].id);
        printf("Enter name\n");
        scanf(" %49[^\n]",e[i].name);
        printf("Enter basic salary\n");
        scanf("%f",&e[i].basic);
        //gross = basic + DA (40% of basic) + HRA (20% of basic)
        float da = e[i].basic*0.40;
        float hra = e[i].basic*0.20;
        e[i].gross = e[i].basic + da + hra;
    }
    //printing all the records
    printf("\nID\tName\tBasic\tGross\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\t%.2f\n",e[i].id,e[i].name,e[i].basic,e[i].gross);
    }
    return 0;
}
