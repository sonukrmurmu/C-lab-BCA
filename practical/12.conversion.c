#include <stdio.h>
//function to convert a decimal number into any base (2, 8 or 16)
void convert(int n, int base)
{
    char digits[] = "0123456789ABCDEF";
    char ans[40];
    int i = 0;
    //storing the remainders, they come in reverse order
    do
    {
        ans[i] = digits[n%base];
        n = n/base;
        i++;
    }while(n > 0);
    //printing the remainders from last to first
    for(int j = i-1; j >= 0; j--)
    {
        printf("%c",ans[j]);
    }
    printf("\n");
}
int main()
{
    //taking the decimal number
    int n;
    printf("Enter a positive decimal number\n");
    scanf("%d",&n);
    if(n < 0)
    {
        printf("Please enter a positive number\n");
        return 0;
    }
    //calling the same function with different base
    printf("Binary is ");
    convert(n,2);
    printf("Octal is ");
    convert(n,8);
    printf("Hexadecimal is ");
    convert(n,16);
    return 0;
}
