#include<stdio.h>

int main()
{
    int a[100],n,i;
    int largest,second ;
    int *p ;

    printf("Enter array size:");
    scanf("%d",&n);

    printf("Entre array elements:\n");

    for(p=a;p<a+n;p++)
    {
        scanf("%d",p);
    }
    largest  = *a ;
    second = -2147483648 ;

    //Find second largest using pointer 
    for(p = a+ 1;p<a+n;p++)
    {
        if(*p>largest)
        {
            second = largest ;
            largest = *p;
        }
        else if(*p>second && *p<largest)
        {
            second = *p;   
        }
    }
    if (second == -2147483648)
       printf("second largest does not exsit");
    else
       printf("second largest = %d",second);

    return 0;
}