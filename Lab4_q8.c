#include<stdio.h>
double add(int n)
{
    if (n==0)
    return 0;
    return (1.0/(n*n)+add(n-1));
}
int main()
{
    int n;
    printf("Enter numner of terms :");
    scanf("%d",&n);
    double result = add(n);
    printf("Sum of the serise = %.4lf",result);

    return 0;
}