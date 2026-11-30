#include<stdio.h>
int main()
{
    int N ,i, s=0 ;
    printf("Enter the value of N :");
    scanf("%d" , &N);

    for (i=1;i<=N;i++)
    {
        if(i%2==0)
        {
            s=s-i;
        }
        else
        {
            s=s+i;
        }
    }
    printf("Sum =%d",s);
    return 0;
}