#include<stdio.h>
//Givn a nonnegetive integer , count its digits,calculate their sum ,and find its largest digit
int main()
{
    int n,digit ;
    int count = 0,sum = 0, largest = 0;

    printf("Enter a non negative integer :");
    scanf("%d" , &n);

    if (n==0)
    {
        count = 1;
        sum =0;
        largest = 0;
    }
    else
    {
        while(n>0)
        {
            digit = n%10;

            count++;
            sum = sum +digit ;

            if(digit >largest)
            {
                largest = digit;
            }
            n = n/10;

        }

    }
    printf("Number of digits = %d\n",count);
    printf("Sum of digits = %d\n",sum);
    printf("Largest digit = %d\n",largest);
    
    return 0;

}