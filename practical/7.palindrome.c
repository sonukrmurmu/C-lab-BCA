#include <stdio.h>
int main()
{
    //taking the number
    int p;
    printf("Enter a number to check for palindrome\n");
    scanf("%d",&p);
    int org = p; //saving the original number to compare later
    int pr=0;
    //taking the last digit one by one and making the reverse number
    while(p != 0)
    {
        int div = p%10;
        pr = (pr*10)+div;
        p = p/10;
    }
    //negative number is not a palindrome because of the minus sign
    if(pr == org && org >= 0)
    {
        printf("%d it is a palindrome\n",org);
    }else
    {
        printf("%d is not a palindrome\n",org);
    }
    printf("The reverse number is %d\n",pr);
    return 0;
}
