#include <stdio.h>
int main()
{
    //only a square matrix can be symmetric
    int n;
    printf("Enter the order of square matrix (max 10)\n");
    scanf("%d",&n);
    if(n < 1 || n > 10)
    {
        printf("Order should be between 1 and 10\n");
        return 0;
    }
    //reading the matrix
    int m[10][10];
    printf("Enter the elements\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d",&m[i][j]);
        }
    }
    //matrix is symmetric if m[i][j] is equal to m[j][i]
    int symmetric = 1;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(m[i][j] != m[j][i])
            {
                symmetric = 0;
            }
        }
    }
    if(symmetric == 1)
    {
        printf("It is a symmetric matrix\n");
    }else
    {
        printf("It is not a symmetric matrix\n");
    }
    return 0;
}
