#include<stdio.h>
//Print sum and how many nonzero numbers were entered 
int main()
{
    int n, sum =0 , count =0;
    printf("Enter integers(enter 0 to stop):\n");

    while (1)
    {
        scanf("%d",&n);
        if(n==0)break;
        sum +=  n;
        count++;
    }

    printf("sum of non zero numbers :%d\n",sum );
    printf("count of non zero numbers :%d\n",count);
    return 0;
}