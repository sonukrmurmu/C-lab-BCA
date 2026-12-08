#include <stdio.h>
//simple interest = (p*r*t)/100
float simple(float p, float r, int t)
{
    return (p*r*t)/100;
}
//compound interest = final amount - principal
float compound(float p, float r, int t)
{
    float amount = p;
    //adding the interest on the new amount every year
    for(int i=1;i<=t;i++)
    {
        amount = amount*(1.0+r/100.0);
    }
    return amount - p;
}

int main()
{
    //taking principal, rate and time
    float p,r;
    int t,choice;
    printf("Enter the Principal\n");
    scanf(" %f",&p);
    printf("Enter the Rate\n");
    scanf(" %f",&r);
    printf("Enter the time in years\n");
    scanf(" %d",&t);
    //asking which interest to calculate
    printf("Enter 1 for simple interest\nEnter 2 for compound interest\n");
    repeat_choice: //we come back here if the choice is wrong
    scanf(" %d",&choice);
    switch(choice)
    {
        case(1):
        printf("The simple interest is %.4f\n",simple(p,r,t));
        break;
        case(2):
        printf("The compound interest is %.4f\n",compound(p,r,t));
        break;
        default:
        printf("Enter the proper option\n");
        goto repeat_choice;
    }
    return 0;
}
