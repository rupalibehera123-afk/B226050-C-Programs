#include<stdio.h>
int main()
{
    int a[100],n,target ,i ;
    int *left , *right ,sum ;

    printf("Enter  array size:");
    scanf("%d",&n);

    printf("Enter sorted array elements:");

    for(i=0;i<n;i++)
    {
        scanf("%d",a+i);
    }
    printf("Enter target value :");
    scanf("%d",&target);

    left = a;
    right = a + n-1;

    printf("Unique pairs are :\n");

    while(left<right)
    {
        sum = *left + *right ;
        if(sum == target)
        {
            printf("(%d,%d)\n", *left ,*right );
            left ++;
            right --;

            while(left<right && *left == *(left-1))
            left ++;

            while(left<right && *right ==*(right +1))
            right --;
        }
        else if(sum<target)
        {
            left++;
        }
        else
        {
            right --;
        }
    }

    return 0 ;
}