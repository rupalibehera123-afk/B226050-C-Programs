#include<stdio.h>
int main()
{
    int a[10],i,largest ;
    int *p ;

    printf("Enter 10 integers:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    p = a ;
    largest = *p ;

    for(i=1;i<10;i++)
    {
        if(*(p+i)>largest)
        {
            largest = *(p+i);

        }
    }
    printf("Largest element  =%d",largest);
    return 0;

}