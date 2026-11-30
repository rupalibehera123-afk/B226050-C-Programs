#include<stdio.h>
//Given integer , print its leading digit without converting it to a string
int main()
{
    int n;

    printf("Enter an integer :");
    scanf("%d",&n );

    if (n<0)
    {
        n= -n;
    }
    while(n>=10)
    {
        n =n/10;
    }
    printf("Leading digit = %d\n",n);
    return 0;
}