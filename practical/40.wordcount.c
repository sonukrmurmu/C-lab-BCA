#include <stdio.h>
//run like this: ./a.out filename.txt
int main(int argc, char *argv[])
{
    //checking that file name is given
    if(argc != 2)
    {
        printf("Usage: %s filename\n",argv[0]);
        return 1;
    }
    FILE *fp = fopen(argv[1],"r");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    int c,characters=0,words=0,lines=0;
    int inword = 0; //tells if we are inside a word
    int last = '\n';
    while((c = fgetc(fp)) != EOF)
    {
        characters++;
        //new line character means one line is over
        if(c == '\n')
        {
            lines++;
        }
        //space, tab or new line ends the word
        if(c == ' ' || c == '\t' || c == '\n')
        {
            inword = 0;
        }else if(inword == 0)
        {
            inword = 1;
            words++;
        }
        last = c;
    }
    //counting the last line if it has no enter at the end
    if(last != '\n')
    {
        lines++;
    }
    fclose(fp);
    printf("Characters are %d\n",characters);
    printf("Words are %d\n",words);
    printf("Lines are %d\n",lines);
    return 0;
}
