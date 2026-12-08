#include <stdio.h>
//swapping using a temporary variable
int main()
{
    //taking the two values, c is the temporary variable
    int a,b,c;
    printf("Enter the first variable to be stored in \"a\" variable\n");
    scanf("%d",&a);
    printf("Enter the second variable to be stored in \"b\" variable\n");
    scanf(" %d",&b); //space is important here guys
    //exchanging operation happening here
    c=a;
    a=b;
    b=c;
    //printing the swapped values
    printf("The new value of \"a\" is %d\n",a);
    printf("The new value of \"b\" is %d\n",b);
    return 0;
}
