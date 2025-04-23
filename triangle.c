#include<stdio.h>
#include<cs50.h>

int mkstrngl(int a,int b,int c);
int main(void)
{
    int x,y,z;
    printf("\n enter a number:");
    scanf("%i",&x);
    printf("\n enter a number:");
    scanf("%i",&y);
    printf("\n enter a number:");
    scanf("%i",&z);
    if(mkstrngl(x,y,z))
    {
        printf("\n triangle will form");
    }
    else{
        printf("\n triangle will not form");
    }
}

int mkstrngl(int a,int b,int c)
{int sum1,sum2,sum3;
    sum1=a+b;
    sum2=b+c;
    sum3=c+a;
       if(a>=0 && b>=0 && c>=0)
       {
        return true;
        if(sum1>c&&sum2>a&&sum3>a)
         {
            return true;
         }
}
return false;
}
