#include <stdio.h>
#include <cs50.h>

int main(void)
{
    const int j=5;
    int scores[j];
    for(int i = 0;i < j;i++)
    {
        scores[j]=get_int("scores:");
    }
    printf("Average:%f\n",(scores[0]+scores[1]+scores[2]+scores[3]+scores[4])/5.0);
}
