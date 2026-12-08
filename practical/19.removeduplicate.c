#include <stdio.h>
int main()
{
    //reading the array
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
    //size keeps the count of unique elements
    int size = 0;
    for(int i = 0; i < n; i++)
    {
        //checking if this element is already saved
        int found = 0;
        for(int j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                break;
            }
        }
        //saving only the new element
        if(found == 0)
        {
            arr[size] = arr[i];
            size++;
        }
    }
    //printing the array without duplicates
    printf("Array after removing duplicates: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}
