#include <cs50.h>
#include <stdio.h>

int calculate_quarters(int change);
int calculate_dimes(int change);
int calculate_nickels(int change);
int calculate_pennies(int change);

int main(void)
{    int change;
     do{
   change=get_int("Change owed:");
     }
       while(change<0);

       int quarters=calculate_quarters(change);
       change=change-(quarters*25);
       printf("%i\n"change)
}

int calculate_quarters(int change)
{
   int quarters=0;
   while(change>=25)
   {
    quarters++;
    change=change-25;
   }
   return quarters;
}


