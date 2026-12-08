#include <stdio.h>
//recursive function for x raised to y
double power(int x, int y)
{
    //any number raised to 0 is 1
    if(y == 0)
    {
        return 1;
    }
    //negative power means 1 divided by x
    if(y < 0)
    {
        return power(x,y+1)/x;
    }
    return x * power(x,y-1);
}
int main()
{
    //taking base and power
    int x,y;
    printf("Enter the value of x and y\n");
    scanf("%d %d",&x,&y);
    if(x == 0 && y < 0)
    {
        printf("0 cannot have a negative power\n");
        return 0;
    }
    printf("%d raised to %d is %g\n",x,y,power(x,y));
    return 0;
}
