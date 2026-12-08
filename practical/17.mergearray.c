#include <stdio.h>
int main()
{
    int n1,n2;
    //reading the first sorted array
    printf("Enter size of first array\n");
    scanf("%d",&n1);
    int a[n1];
    printf("Enter the elements in sorted order\n");
    for(int i = 0; i < n1; i++)
    {
        scanf("%d",&a[i]);
    }
    //reading the second sorted array
    printf("Enter size of second array\n");
    scanf("%d",&n2);
    int b[n2];
    printf("Enter the elements in sorted order\n");
    for(int i = 0; i < n2; i++)
    {
        scanf("%d",&b[i]);
    }
    int c[n1+n2];
    int i=0,j=0,k=0;
    //picking the smaller element from both arrays
    while(i < n1 && j < n2)
    {
        if(a[i] <= b[j])
        {
            c[k++] = a[i++];
        }else
        {
            c[k++] = b[j++];
        }
    }
    //copying the elements which are left over
    while(i < n1)
    {
        c[k++] = a[i++];
    }
    while(j < n2)
    {
        c[k++] = b[j++];
    }
    //printing the merged array
    printf("The merged array is ");
    for(int x = 0; x < k; x++)
    {
        printf("%d ",c[x]);
    }
    printf("\n");
    return 0;
}
