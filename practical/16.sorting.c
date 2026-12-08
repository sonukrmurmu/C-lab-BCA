#include <stdio.h>
//bubble sort: swap the neighbours if they are in wrong order
void bubble(int arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-1-i; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
//selection sort: find the smallest and put it in front
void selection(int arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        int min = i;
        for(int j = i+1; j < n; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}
//printing the array
void display(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main()
{
    int n;
    printf("Enter how many numbers\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    //making two copies so both sorts get the same input
    int a[n],b[n];
    printf("Enter the numbers\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
        b[i] = a[i];
    }
    bubble(a,n);
    selection(b,n);
    printf("Using bubble sort: ");
    display(a,n);
    printf("Using selection sort: ");
    display(b,n);
    //comparing both the outputs element by element
    int same = 1;
    for(int i = 0; i < n; i++)
    {
        if(a[i] != b[i])
        {
            same = 0;
        }
    }
    if(same == 1)
    {
        printf("Both outputs are same\n");
    }else
    {
        printf("Outputs are different\n");
    }
    return 0;
}
