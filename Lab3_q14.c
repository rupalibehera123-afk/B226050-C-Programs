#include<stdio.h>
//S=1-2-3+4+5+6-7-8-9+10+11............
int main()
{
    int n,i,s=0;
    printf("Enter the value of N :");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
    {
        if(i==1)
        {
            s=s+i;
        }
        else if(((i-2)/3)%2==0)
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