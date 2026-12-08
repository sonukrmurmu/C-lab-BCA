#include <stdio.h>
//reading a matrix from the user
void input(int r, int c, int m[10][10])
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d",&m[i][j]);
        }
    }
}
//printing a matrix
void display(int r, int c, int m[10][10])
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int a[10][10],b[10][10],ans[10][10];
    int r1,c1,r2,c2;
    //taking the size and elements of both matrix
    printf("Enter rows and columns of first matrix (max 10)\n");
    scanf("%d %d",&r1,&c1);
    printf("Enter rows and columns of second matrix (max 10)\n");
    scanf("%d %d",&r2,&c2);
    if(r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 || r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10)
    {
        printf("Size should be between 1 and 10\n");
        return 0;
    }
    printf("Enter the elements of first matrix\n");
    input(r1,c1,a);
    printf("Enter the elements of second matrix\n");
    input(r2,c2,b);
    //addition and subtraction need the same size
    if(r1 == r2 && c1 == c2)
    {
        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c1; j++)
            {
                ans[i][j] = a[i][j] + b[i][j];
            }
        }
        printf("Addition is\n");
        display(r1,c1,ans);
        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c1; j++)
            {
                ans[i][j] = a[i][j] - b[i][j];
            }
        }
        printf("Subtraction is\n");
        display(r1,c1,ans);
    }else
    {
        printf("Addition and subtraction not possible\n");
    }
    //multiplication needs columns of first = rows of second
    if(c1 == r2)
    {
        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c2; j++)
            {
                ans[i][j] = 0;
                //row of first multiplied with column of second
                for(int k = 0; k < c1; k++)
                {
                    ans[i][j] = ans[i][j] + a[i][k]*b[k][j];
                }
            }
        }
        printf("Multiplication is\n");
        display(r1,c2,ans);
    }else
    {
        printf("Multiplication not possible\n");
    }
    return 0;
}
