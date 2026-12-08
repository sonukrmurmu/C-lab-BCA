#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n,sum=0;
    printf("Enter how many numbers\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    //asking memory for n integers
    int *arr = (int*)malloc(n*sizeof(int));
    if(arr == NULL)
    {
        printf("Memory not allocated\n");
        return 1;
    }
    //reading the elements and adding them
    printf("Enter the numbers\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    printf("The sum is %d\n",sum);
    //giving the memory back
    free(arr);
    return 0;
}
