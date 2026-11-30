#include<stdio.h>
//Given two positive integers,calculate their greastest coomon divisor and least common multiple 
int main()
{
    int a,b,i;
    int gcd,lcm;
    printf("Enter two positive integers :");
    scanf("%d %d ",&a,&b);

    //find GCD
    for (i=1;i<=a && i<=b;i++)
    {
        if (a%i==0 && b%i==0)
        {
            gcd=i;
        }
    }

    //find LCM
    lcm=(a/gcd)*b;

    printf("GCD = %d\n",gcd);
    printf("LCM = %d\n",lcm);
    
    return 0;
}