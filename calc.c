#include <stdio.h>
#include <cs50.h>

int main(void)

{
    int x=get_int("give a number");
    int y=get_int("give a number");
    printf("%i\n",x*y);
}
// The multiplication operator can be changed according to type of operator given in problem //
//if you want decimal part also just add %f instead of %i and use (float) before x*y//
