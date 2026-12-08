#include <stdio.h>
//returns 1 if the string is palindrome otherwise 0
int palindrome(char str[])
{
    //finding the length without using strlen
    int len = 0;
    while(str[len] != '\0')
    {
        len++;
    }
    //comparing from both sides
    for(int i = 0; i < len/2; i++)
    {
        if(str[i] != str[len-1-i])
        {
            return 0;
        }
    }
    return 1;
}
//printing the result of one string
void check(char str[])
{
    if(palindrome(str) == 1)
    {
        printf("%s is a palindrome\n",str);
    }else
    {
        printf("%s is not a palindrome\n",str);
    }
}
int main()
{
    //taking two words from the user
    char a[100],b[100];
    printf("Enter the first string\n");
    scanf("%99s",a);
    printf("Enter the second string\n");
    scanf("%99s",b);
    check(a);
    check(b);
    return 0;
}
