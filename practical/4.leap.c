#include <stdio.h>
//returns 1 for leap year otherwise 0
//divisible by 4 but not by 100, or divisible by 400
int isleap(int year)
{
    if((year%4 == 0 && year%100 != 0) || year%400 == 0)
    {
        return 1;
    }
    return 0;
}
//checking a single year
void leap()
{
    printf("Enter a year to check for leap year\n");
    int year;
    scanf("%d",&year);
    if(isleap(year) == 1)
    {
        printf("This is a leap year\n");
    }
    else
    {
        printf("It is not a leap year\n");
    }
}
//counting leap years between two years
void noofleap()
{
    printf("Enter two year to find the no of leap year\n");
    int year1,year2,j=0; //both entered years are also counted
    scanf(" %d %d",&year1,&year2);
    //checking every year from first to second
    for(int year = year1; year <= year2; year++)
    {
        if(isleap(year) == 1)
        {
            j++;
        }
    }
    printf("the number of leap year is %d\n",j);
}

int main()
{
    //menu for the user
    printf("Enter what to find \n");
    repeat_loop: //we come back here if the choice is wrong
    printf("1 for leap year\n2 for no of leap year\n");
    int choice;
    scanf("%d",&choice);
    if(choice == 1)
    {
        leap();
    }else if(choice == 2)
    {
        noofleap();
    }else
    {
        printf("Wrong input\n");
        goto repeat_loop;
    }
    return 0;
}
