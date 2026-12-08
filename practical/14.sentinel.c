#include <stdio.h>
#define SENTINEL -999 //entering this value will stop the loop
int main()
{
    int num;
    int positive=0,negative=0,zero=0;
    printf("Enter the numbers, enter %d to stop\n",SENTINEL);
    //loop runs till the user enters the sentinel value
    while(scanf("%d",&num) == 1 && num != SENTINEL)
    {
        //checking the type of number and counting it
        if(num > 0)
        {
            positive++;
        }else if(num < 0)
        {
            negative++;
        }else
        {
            zero++;
        }
    }
    //printing all the counts
    printf("Positive numbers are %d\n",positive);
    printf("Negative numbers are %d\n",negative);
    printf("Zeros are %d\n",zero);
    return 0;
}
