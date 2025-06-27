#include <stdio.h>
#include <cs50.h>
#include <string.h>

int count_all(string text);
int grade(string word);
int main(void)
{
    string text=get_string("enter the text:");
    grade(text);
}

int grade(string word)
{   int L,S;
    L=
    grade = 0.0588 * L - 0.296 * S - 15.8;
    printf("grade is %d",grade);
    return 0;
}

int count_all(string text)
{
    for(int i=0;i<strlen(text);i++)
    {
        if(isalpha(text[i]))
        {
            letters++;
        }
        else if(text[i]==' ')
        {
            words++;
        }
        else if(text[i]=='.'||text[i]=='?'||text[i]=='!')
        {
            sentences++;
        }
    }
}
