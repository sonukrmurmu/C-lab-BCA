#include <stdio.h>
int main()
{
    //taking two numbers from the user
    int a,b;
    printf("Enter the two Number\n");
    scanf("%d %d",&a,&b);
    //taking the operator
    printf("Enter the operator for \n addition(+)\n subtraction(-) \n division(/)\n multiplation(*)\n");
    char op;
    proper_op: //we come back here if the operator is wrong
    scanf(" %c",&op);
    //doing the operation according to the operator
    switch(op)
    {
        case ('+'):
        printf("The answer is %d\n",a+b);
        break;
        case ('-'):
        printf("The answer is %d\n",a-b);
        break;
        case('/'):
        //number cannot be divided by zero
        if(b == 0)
        {
            printf("Cannot divide by zero\n");
        }else
        {
            printf("The answer is %d\n",a/b);
        }
        break;
        case('*'):
        printf("The answer is %d\n",a*b);
        break;
        default:
        printf("\nPlease enter the correct operator\n");
        goto proper_op;
    }
    return 0;
}
