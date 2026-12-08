#include <stdio.h>
int main()
{
    int n,roll;
    char name[50];
    float marks;
    printf("Enter the number of students\n");
    scanf("%d",&n);
    //opening the file in write mode, old data will be removed
    FILE *fp = fopen("students.txt","w");
    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }
    //taking details from user and writing into file
    for(int i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks of student %d\n",i+1);
        scanf("%d %49s %f",&roll,name,&marks);
        fprintf(fp,"%d %s %.2f\n",roll,name,marks);
    }
    fclose(fp);
    //opening the same file again to read
    fp = fopen("students.txt","r");
    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }
    printf("\nData read from file\nRoll\tName\tMarks\n");
    //loop runs while all 3 values are read
    while(fscanf(fp,"%d %49s %f",&roll,name,&marks) == 3)
    {
        printf("%d\t%s\t%.2f\n",roll,name,marks);
    }
    fclose(fp);
    return 0;
}
