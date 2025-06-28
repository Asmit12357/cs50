#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

int main(int argc,string argv[])
{
    if(argc!=2)
    {
        printf("Usage: ./caesar key");
        return 1;
    }


    for(int i=1;i<strlen(argv[1]),i++)
    {
        if(!isdigit(argv[1]))
        {
           printf("Usage: ./caesar key");
        return 1;
        }

        int k=atoi(arg[1]);

           string plaintext=get_string("Plaintext: ");
           printf("Ciphertext: ");

           for(int j=0;j<strlen(plaintext);j++)

           { if(isupper(plaintext[j]))
            {
              printf(("%c",plaintext[j]-65+k)%26+65);
            }
            else if(islower(plaintext[j]))
              {
                 printf(("%c",plaintext[j]-97+k)%26+97);
              }
              else
              {
                printf("%c",plaintext[j]);
              }
           }
           printf("\n");
        }

    }
}
