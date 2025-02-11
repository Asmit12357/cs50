#include <cs50.h>
#include <stdio.h>
int main(void)

{
    int rows;
    rows=get_int("what is the height of pyramid?\n");
    if(rows>0)
    {

       for (int i = 0; i < rows; i++) {

        // loop for printing leading whitespaces
        for (int j = 0; j <  (rows - i) - 1; j++) {
            printf(" ");
        }

        // loop for printing * character
        for (int k = 0; k <= i; k++) {
            printf("#");
        }
        printf("\n");
    }
    }
    else
    {
    rows=get_int("what is the height of pyramid?\n");

       for (int i = 0; i < rows; i++) {

        // loop for printing leading whitespaces
        for (int j = 0; j <  (rows - i) - 1; j++) {
            printf(" ");
        }

        // loop for printing * character
        for (int k = 0; k <= i; k++) {
            printf("#");
        }
        printf("\n");
    }
    }
    return 0;
}

