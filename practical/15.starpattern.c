#include <stdio.h>
//left side triangle
void triangle(int n)
{
    //outer loop for rows, inner loop for stars
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
//upside down triangle
void inverted(int n)
{
    //stars decrease in every row
    for(int i = n; i >= 1; i--)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
//pyramid shape
void pyramid(int n)
{
    for(int i = 1; i <= n; i++)
    {
        //spaces first to push the stars to the middle
        for(int space = 1; space <= n-i; space++)
        {
            printf(" ");
        }
        //odd number of stars in every row
        for(int j = 1; j <= 2*i-1; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
int main()
{
    //taking the number of rows
    int n;
    printf("Enter the number of rows\n");
    scanf("%d",&n);
    //printing all the patterns one by one
    printf("\nTriangle\n");
    triangle(n);
    printf("\nInverted triangle\n");
    inverted(n);
    printf("\nPyramid\n");
    pyramid(n);
    return 0;
}
