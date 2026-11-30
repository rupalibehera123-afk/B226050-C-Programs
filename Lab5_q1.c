#include <stdio.h>

int main()
{
    int n,i,sum =0,total,missing;
    int a[100],*p ;

    printf("Enter sixe of array :");
    scanf("%d",&n);

    p=a ;
    printf("Enter array elements :");
    for (i=0;i<n;i++)
    {
        scanf("%d",p+i);
        sum = sum +*(p+i);
    }
    total = ((n+1)*(n+2))/2 ;
    missing = total -sum ;
    printf("Missing number = %d",missing);
    return 0;
}