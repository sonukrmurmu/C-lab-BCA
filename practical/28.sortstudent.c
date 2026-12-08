#include <stdio.h>
//structure to keep the details of one student
struct student
{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    int n;
    printf("Enter the number of students\n");
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("n should be more than 0\n");
        return 0;
    }
    //array of structures
    struct student s[n];
    for(int i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks of student %d\n",i+1);
        scanf("%d %49s %f",&s[i].roll,s[i].name,&s[i].marks);
    }
    //bubble sort, highest marks comes first
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-1-i; j++)
        {
            if(s[j].marks < s[j+1].marks)
            {
                //whole structure can be swapped at once
                struct student temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }
    printf("\nRoll\tName\tMarks\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",s[i].roll,s[i].name,s[i].marks);
    }
    return 0;
}
