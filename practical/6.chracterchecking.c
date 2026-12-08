#include <stdio.h>
int main()
{
    //taking one character
    printf("Enter a chracter to check for chracter types\n");
    char c;
    scanf("%c",&c);
    //checking in which range the character comes
    if(c >= 'A' && c <= 'Z' )
    {
        printf("It is a uppercase character\n");
    }else if( c >= 'a' && c <= 'z')
    {
        printf("It is a lowercase chracter\n");
    }
    else if(c >= '0' && c <= '9')
    {
        printf("It is a digit\n");
    }
    else
    {
        printf("It is a special chracter\n");
    }
    return 0;
}
