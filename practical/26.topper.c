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
    //reading details of every student
    struct student s[n];
    for(int i = 0; i < n; i++)
    {
        printf("Enter roll number of student %d\n",i+1);
        scanf("%d",&s[i].roll);
        printf("Enter name\n");
        scanf(" %49[^\n]",s[i].name); //this reads name with spaces
        printf("Enter marks\n");
        scanf("%f",&s[i].marks);
    }
    //finding the student with highest marks
    int top = 0;
    for(int i = 1; i < n; i++)
    {
        if(s[i].marks > s[top].marks)
        {
            top = i;
        }
    }
    printf("\nThe topper is %s\n",s[top].name);
    printf("Roll number: %d\n",s[top].roll);
    printf("Marks: %.2f\n",s[top].marks);
    return 0;
}
