#include <stdio.h>
int main()
{
    int limit;
    int n = 2;
    int a=0,b=1,c=0,ans=0;
    //taking how many terms to print
    printf("Enter the Number to see fibonacci series upto\n");
    scanf("%d",&limit);
    //c is the current term, ans keeps the sum
    while(n <= limit+1)
    {
        printf(" %d ",c);
        ans = ans+c;
        //a and b keep the previous term turn by turn
        int modds = n%2;
        if(modds == 0)
        {a=c,c=b+c;}
        else
        {b=c,c=a+c;}
        n++;
    }
    printf("\n%d is sum of all fibonacci\n",ans);
    return 0;
}
