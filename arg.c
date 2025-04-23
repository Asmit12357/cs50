#include <stdio.h>
#include <cs50.h>
#include <string.h>

int main(int argc,string argv[])
{
    if (argc!=2)
    {
        printf("enter a text.\n");
        return 1;
    }
    string text = argv[1];

    for(int i=1;i<strlen(text);i++)
    {
        if (text[i]<text[i-1])
        {
            printf("no\n");
            return 0;
        }
        printf("yes\n");
        return 2;
    }
}
