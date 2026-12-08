#include <stdio.h>
#include <math.h>
//compile using: gcc 5.quadtric.c -lm
int main()
{
    //taking the values of a b c
    float a,b,c;
    printf("The equation should be strictly in quadtric equation form\n");
    printf("it should look like this = ax^2 + bx +c\n");
    printf("Enter the value of a b c\n");
    scanf(" %f  %f %f",&a,&b,&c); 
    //if a is 0 then it is not a quadratic equation
    if (a == 0)
    {
        printf("Error: 'a' cannot be 0 in a quadratic equation.\n");
        return 0;
    }
    //sqr is the discriminant, it decides the type of roots
    float sqr = b*b - (4*a*c);
    if(sqr < 0)
    {
        //negative discriminant gives imaginary roots
        float real = -b/(2*a);
        float imag = sqrtf(-sqr)/fabsf(2*a);
        printf("The roots are %.4f + %.4fi and %.4f - %.4fi\n",real,imag,real,imag);
        printf("It is imaginary number\n");
    }else if(sqr == 0)
    {
        //zero discriminant gives two same roots
        float ans = -b/(2*a);
        printf("The answer of given equation is %.4f and %.4f\n",ans,ans);
        printf("It is real and equal solution\n");
    }else
    {
        //positive discriminant gives two different roots
        float sqrttt = sqrtf(sqr);
        float ans1 = (-b+sqrttt)/(2*a);
        float ans2 = (-b-sqrttt)/(2*a);
        printf("The answer of given equation is %.4f and %.4f\n",ans1,ans2);
        printf("It is a real and distinct value\n");
    }
    return 0;
}
