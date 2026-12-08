#include <stdio.h>
//function to find the factorial using loop
unsigned long long int factorial(int n)
{
    unsigned long long int fac=1;
    for(int i = 1;i<=n;i++)
    {
        fac = fac*i;
    }
    return fac;
}
int main()
{
    //taking the number of rows
    printf("Enter the number of rows to print the pascal\n");
    int k;
    scanf(" %d",&k);
    //factorial of more than 20 does not fit in unsigned long long
    if(k < 1 || k > 21)
    {
        printf("Enter rows between 1 and 21\n");
        return 0;
    }
    //one loop for every row
    for(int i=0;i<k;i++)
    {
        //spaces to make the triangle shape
        for(int space = 1; space <= (k-i); space++)
        {
            printf(" ");
        }
        //every number is nCr = n!/(r!*(n-r)!)
        for(int j=0;j<=i;j++)
        {
            unsigned long long int num = factorial(i);
            unsigned long long int dem1 =factorial(j);
            unsigned long long int dem2 = factorial(i-j);
            unsigned long long int ans = num/(dem1*dem2); 
            printf(" %llu",ans);
        }
        printf("\n");
    }
    return 0;
}
