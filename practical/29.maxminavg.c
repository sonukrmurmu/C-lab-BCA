#include <stdio.h>
//function to find the biggest number
int maximum(int arr[], int n)
{
    int max = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
//function to find the smallest number
int minimum(int arr[], int n)
{
    int min = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}
//function to find the average
float average(int arr[], int n)
{
    float sum = 0;
    for(int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    return sum/n;
}
int main()
{
    //reading the numbers
    int n;
    printf("Enter how many numbers\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    int arr[n];
    printf("Enter the numbers\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    //calling all the functions
    printf("Maximum is %d\n",maximum(arr,n));
    printf("Minimum is %d\n",minimum(arr,n));
    printf("Average is %.4f\n",average(arr,n));
    return 0;
}
