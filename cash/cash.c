#include <cs50.h>
#include <stdio.h>

int calculate_quarters(int_change);
int calculate_dimes(int_change);
int calculate_nickels(int_change);
int calculate_pennies(int_change);

int main(void)
{    int change;
     do{
   change=get_int("Change owed:");
       while(change<0);
}

int calculate_quarters(int_change)
{
   int quarters=0;
   while(change>=25)
   {
    quarters++;
    change=change-25;
   }
   return quarters;
}

}
