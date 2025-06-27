#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <math.h>

int count_all(string text);
int main(void)
{
    string text=get_string("enter the text:");
    count_all(text);
    float L=letters/(float) words*100;
    float S=sentences/(float) words*100;
    int index=0.0588 * L - 0.296 * S - 15.8;
    if(index>16)
    {
        printf("Grade 16+");
    }
    else if(index<1)
    {
        printf("Before Grade 1");
    }
    else
    {
        printf("Grade %d",index);
    }
}



int count_all(string text)
{
    int letters=0;
    int words=1;
    int sentences=0;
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
