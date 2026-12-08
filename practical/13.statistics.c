#include <stdio.h>
#include <math.h>
//compile using: gcc 13.statistics.c -lm
int main()
{
    //taking how many numbers
    int n;
    printf("Enter how many numbers\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    //reading the numbers and adding them
    float arr[n];
    float sum = 0;
    printf("Enter the numbers\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%f",&arr[i]);
        sum = sum + arr[i];
    }
    //mean is sum divided by total numbers
    float mean = sum/n;
    //variance is the average of squared difference from mean
    float total = 0;
    for(int i = 0; i < n; i++)
    {
        total = total + (arr[i]-mean)*(arr[i]-mean);
    }
    float variance = total/n;
    //standard deviation is square root of variance
    float sd = sqrtf(variance);
    printf("The mean is %.4f\n",mean);
    printf("The variance is %.4f\n",variance);
    printf("The standard deviation is %.4f\n",sd);
    return 0;
}
