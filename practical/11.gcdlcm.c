#include <stdio.h>
//function to find gcd using the remainder method
int gcd(int a, int b)
{
    //keep dividing till the remainder becomes 0
    while(b != 0)
    {
        int rem = a%b;
        a = b;
        b = rem;
    }
    return a;
}
//function to find lcm with the help of gcd
int lcm(int a, int b)
{
    //divide first so the number does not become too big
    return (a/gcd(a,b))*b;
}
int main()
{
    //taking two numbers from the user
    int a,b;
    printf("Enter the two positive Number\n");
    scanf("%d %d",&a,&b);
    //stopping if the input is not positive
    if(a <= 0 || b <= 0)
    {
        printf("Please enter positive numbers only\n");
        return 0;
    }
    //calling the functions and printing the answer
    printf("The GCD is %d\n",gcd(a,b));
    printf("The LCM is %d\n",lcm(a,b));
    return 0;
}
