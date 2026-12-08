#include <stdio.h>
#include <stdlib.h>
//run like this: ./a.out 10 20 30
int main(int argc, char *argv[])
{
    //argc counts the program name also so it should be more than 1
    if(argc < 2)
    {
        printf("Usage: %s num1 num2 ...\n",argv[0]);
        return 1;
    }
    double sum = 0;
    //arguments come as string so convert them into number
    for(int i = 1; i < argc; i++)
    {
        sum = sum + atof(argv[i]);
    }
    printf("The sum is %g\n",sum);
    return 0;
}
