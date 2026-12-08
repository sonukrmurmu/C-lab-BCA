#include <stdio.h>
#include <stdlib.h>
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
    //allocating memory for n students at run time
    struct student *s = (struct student*)malloc(n*sizeof(struct student));
    if(s == NULL)
    {
        printf("Memory not allocated\n");
        return 1;
    }
    //reading the records
    for(int i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks of student %d\n",i+1);
        scanf("%d %49s %f",&s[i].roll,s[i].name,&s[i].marks);
    }
    //printing the records
    printf("\nRoll\tName\tMarks\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",s[i].roll,s[i].name,s[i].marks);
    }
    //free the memory after use
    free(s);
    return 0;
}
