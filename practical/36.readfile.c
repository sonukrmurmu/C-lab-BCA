#include <stdio.h>
int main()
{
    //taking the name of file to read
    char name[100];
    printf("Enter the file name\n");
    scanf("%99s",name);
    //opening the file in read mode
    FILE *fp = fopen(name,"r");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    //reading one character at a time till end of file
    int c; //int is used so that EOF can be checked properly
    while((c = fgetc(fp)) != EOF)
    {
        putchar(c);
    }
    fclose(fp);
    return 0;
}
