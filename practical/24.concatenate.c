#include <stdio.h>
int main()
{
    //first string has extra size to hold the second one also
    char a[200],b[100];
    printf("Enter the first string\n");
    fgets(a,100,stdin);
    printf("Enter the second string\n");
    fgets(b,100,stdin);
    //finding the end of first string (stop at enter key also)
    int i = 0;
    while(a[i] != '\0' && a[i] != '\n')
    {
        i++;
    }
    //copying second string after the first one
    int j = 0;
    while(b[j] != '\0' && b[j] != '\n')
    {
        a[i] = b[j];
        i++;
        j++;
    }
    //closing the string
    a[i] = '\0';
    printf("The joined string is %s\n",a);
    return 0;
}
