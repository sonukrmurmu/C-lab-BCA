#include <stdio.h>
int main()
{
    int arr[5] = {10,20,30,40,50};
    //pointer points to the first element
    int *p = arr;
    //accessing every element by adding to the pointer
    for(int i = 0; i < 5; i++)
    {
        printf("Value %d is stored at address %p\n",*(p+i),(void*)(p+i));
    }
    //p++ moves the pointer to the next element
    p++;
    printf("\nAfter p++ value is %d\n",*p);
    //p-- moves it back
    p--;
    printf("After p-- value is %d\n",*p);
    //jumping 3 elements ahead
    p = p+3;
    printf("After p+3 value is %d\n",*p);
    //subtracting two pointers gives the number of elements between them
    printf("Elements between p and start is %td\n",p-arr);
    return 0;
}
