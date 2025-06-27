#include <stdio.h>
#include <cs50.h>
#include <string.h>

int count_letters(string text);
int count_words(string word);
int count_sentences(string sentences);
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

int count_letters(string text)
{
    
}
