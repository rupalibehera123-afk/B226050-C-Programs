#include<stdio.h>
//Three-digit number is an Armstrong number if the sum of th cubes of its digit equals the number itself
int main()
{
    int n , original , digit ,sum = 0;
    printf("Enter a three-digit number :");
    scanf("%d", &n);

    original = n;
    while(n>0)
    {
        digit = n%10;
        sum =sum + digit * digit * digit;
        n=n/10;
    }
    if(sum == original)
    {
        printf("%d is an Armstrong number\n",original);
    }
    else
    {
        printf("%d  is not an Aemstrong number\n",original);
    }
     return 0;
}