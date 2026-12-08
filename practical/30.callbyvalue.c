#include <stdio.h>
//call by value: only copies are swapped
void value(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("Inside call by value: a = %d b = %d\n",a,b);
}
//call by reference: addresses are passed so original values change
void reference(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int a,b;
    printf("Enter the two Number\n");
    scanf("%d %d",&a,&b);
    //original values will not change here
    value(a,b);
    printf("After call by value: a = %d b = %d\n",a,b);
    //original values will be swapped here
    reference(&a,&b);
    printf("After call by reference: a = %d b = %d\n",a,b);
    return 0;
}
