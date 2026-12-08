#include <stdio.h>
#include <string.h>
int main()
{
    //taking both file names
    char from[100],to[100];
    printf("Enter the source file name\n");
    scanf("%99s",from);
    printf("Enter the destination file name\n");
    scanf("%99s",to);
    //copying a file on itself will erase it
    if(strcmp(from,to) == 0)
    {
        printf("Both file names cannot be same\n");
        return 1;
    }
    //opening source in read mode
    FILE *fp1 = fopen(from,"r");
    if(fp1 == NULL)
    {
        printf("Source file not found\n");
        return 1;
    }
    //opening destination in write mode
    FILE *fp2 = fopen(to,"w");
    if(fp2 == NULL)
    {
        printf("Destination file cannot be opened\n");
        fclose(fp1);
        return 1;
    }
    //copying character by character
    int c;
    while((c = fgetc(fp1)) != EOF)
    {
        fputc(c,fp2);
    }
    printf("File copied\n");
    fclose(fp1);
    fclose(fp2);
    return 0;
}
