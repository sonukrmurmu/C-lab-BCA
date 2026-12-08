#include <stdio.h>
int main()
{
    //reading the array
    int n;
    printf("Enter how many numbers (at least 2)\n");
    scanf("%d",&n);
    if(n < 2)
    {
        printf("Need at least 2 numbers\n");
        return 0;
    }
    int arr[n];
    printf("Enter the numbers\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    //first finding the largest and smallest
    int large = arr[0], small = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(arr[i] > large)
        {
            large = arr[i];
        }
        if(arr[i] < small)
        {
            small = arr[i];
        }
    }
    if(large == small)
    {
        printf("All numbers are same, no second largest or smallest\n");
        return 0;
    }
    //second largest is the biggest number which is not the largest
    //second smallest is the lowest number which is not the smallest
    int second_large = small, second_small = large;
    for(int i = 0; i < n; i++)
    {
        if(arr[i] > second_large && arr[i] != large)
        {
            second_large = arr[i];
        }
        if(arr[i] < second_small && arr[i] != small)
        {
            second_small = arr[i];
        }
    }
    printf("The second largest is %d\n",second_large);
    printf("The second smallest is %d\n",second_small);
    return 0;
}
