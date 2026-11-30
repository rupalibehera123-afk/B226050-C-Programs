#include<stdio.h>
//for every integer from 2 through N,determine whether it is prime 
int main()
{
    int n,i,j,count;
    printf("Enter the value of N :");
    scanf("%d", &n);

    for(i=2;i<=n;i++)
    {
        count = 0;

        for(j=1;j<=i;j++)
        {
            if (i%j==0)
            {
                count++;
            }
        }
        if(count==2)
        {
            printf("%d is prime\n",i);
        }
         else 
         {
            printf("%d is not prime\n",i);
         }
        
    }

    return 0;
}