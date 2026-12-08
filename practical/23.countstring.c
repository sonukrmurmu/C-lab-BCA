#include <stdio.h>
int main()
{
    //reading the full line including spaces
    char str[200];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    int vowel=0,consonant=0,digit=0,space=0;
    //checking every character till the end of string
    for(int i = 0; str[i] != '\0'; i++)
    {
        char c = str[i];
        //changing uppercase into lowercase to check easily
        if(c >= 'A' && c <= 'Z')
        {
            c = c + 32;
        }
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            vowel++;
        }else if(c >= 'a' && c <= 'z')
        {
            consonant++;
        }else if(c >= '0' && c <= '9')
        {
            digit++;
        }else if(c == ' ')
        {
            space++;
        }
    }
    printf("Vowels are %d\n",vowel);
    printf("Consonants are %d\n",consonant);
    printf("Digits are %d\n",digit);
    printf("Spaces are %d\n",space);
    return 0;
}
