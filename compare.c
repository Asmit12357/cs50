#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int x=get_int("what's the number?\n");
    int y=get_int("what's the number?\n");

    if (x>y)
    {
    printf("x is greater than y\n");
    }
     if(x<y)
    {
    printf("x is lesser than y\n");
    }
    if(x==y)
    {
    printf("x is equal to y\n");
    }
}
