#include <stdio.h>
//linear search: check every element one by one
int linear(int arr[], int n, int key)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            return i;
        }
    }
    return -1;
}
//binary search: array must be sorted, cut it into half every time
int binary(int arr[], int n, int key)
{
    int low = 0, high = n-1;
    while(low <= high)
    {
        int mid = (low+high)/2;
        if(arr[mid] == key)
        {
            return mid;
        }else if(arr[mid] < key)
        {
            low = mid+1;
        }else
        {
            high = mid-1;
        }
    }
    return -1;
}
int main()
{
    //reading the array in sorted order
    int n,key;
    printf("Enter how many numbers\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    int arr[n];
    printf("Enter the numbers in sorted order (needed for binary search)\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search\n");
    scanf("%d",&key);
    //position is index + 1
    int l = linear(arr,n,key);
    int b = binary(arr,n,key);
    if(l == -1)
    {
        printf("Linear search: element not found\n");
    }else
    {
        printf("Linear search: found at position %d\n",l+1);
    }
    if(b == -1)
    {
        printf("Binary search: element not found\n");
    }else
    {
        printf("Binary search: found at position %d\n",b+1);
    }
    return 0;
}
