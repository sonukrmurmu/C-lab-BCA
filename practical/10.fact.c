#include <stdio.h>
//factorial using recursive method
unsigned long long factorial(int n)
{
    if(n<=1)
    {
        return 1;
    }
    return n *factorial(n-1);
}
int main()
{
    //taking the number
    int fac;
    unsigned long long recursive,loop=1;
    printf("Enter the number upto print factorial\n");
    scanf("%d",&fac);
    //factorial is not defined for negative and above 20 it overflows
    if(fac < 0 || fac > 20)
    {
        printf("Enter a number between 0 and 20\n");
        return 0;
    }
    recursive=factorial(fac);
    //factorial using iterative method
    for (int i = 1; i <= fac; i++) 
    { 
        loop = loop * i; 
    }
    printf("this is the value using loop %llu\n",loop);
    printf("this is the value using recursive %llu\n",recursive);
    //comparing both the results
    if(loop == recursive)
    {
        printf("Both results are same\n");
    }else
    {
        printf("Results are different\n");
    }
    return 0;
}
