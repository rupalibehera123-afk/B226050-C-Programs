#include<stdio.h>
//Given a non negative integer , find its smallest digit.Then extend the programe to count how many times that digit appears.
int main ()
{
    
    int n, digit;
    int smallest = 9,count = 0;

    printf("Enter a non negative integer :");
    scanf("%d",&n);

    if (n==0)
    {
        smallest = 0;
        count = 1;
    }
    else
    {
        while(n>0)
        {
            digit = n%10;
            if(digit< smallest)
            {
                smallest = digit;
                count = 1;
            }
            else if (digit == smallest)
            {
                count++;
            }
            n=n/10;
        }   
    }
    
    printf("Smallest digit = %d\n",smallest);
    printf("Number of appearnces =%d\n",count);
    return 0;

}