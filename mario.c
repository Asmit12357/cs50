#include <cs50.h>
#include <stdio.h>

void print_row(int bricks);

int main(void)

{
    int height = get_int("what is the height of the pyramid?");
        for (int i = 0; i < height; i++)

    print_row(i);
}
void print_row(int bricks)
{
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
