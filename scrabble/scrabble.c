#include <stdio.h>
#include <string.h>
#include <cs50.h>
#include <ctype.h>

int points[]={1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
int calcs(string word);

int main()
{
   string s1=get_string("P1:");
   string s2=get_string("P2:");

    int score1=calcs(s1);
    int score2=calcs(s2);

    if(score1>score2)
    {
        printf("Player 1 wins!\n");
    }
    else if(score2>score1)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}
 int calcs(string word)
 {
    int score=0;
    for(int i=0,len=strlen(word);i<len;i++)
    {
      if(isupper(word[i]))
      {
        score+=points[word[i]-'A'];
      }
      else if(islower(word[i]))
      {
        score+=points[word[i]-'a'];
      }
    }
    return score;
 }

