#include <stdio.h>
//recursive function to add the digits
int sum(int n)
{
    //stop when no digit is left
    if(n == 0)
    {
        return 0;
    }
    //last digit + sum of remaining digits
    return (n%10) + sum(n/10);
}
int main()
{
    int n;
    printf("Enter a number\n");
    scanf("%d",&n);
    int ans = sum(n);
    //for negative number the answer comes negative so change the sign
    if(ans < 0)
    {
        ans = -ans;
    }
    printf("The sum of digits is %d\n",ans);
    return 0;
}
