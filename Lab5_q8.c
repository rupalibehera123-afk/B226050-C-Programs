#include<stdio.h>
int main()
{
    int a[100],n ;
    int *p;

    printf("Enter the size of array :");
    scanf("%d",&n);

    printf("Enter array elementa:\n");

    //input uisng pointer 
    for (p= a;p<a+n;p++)
    {
        scanf("%d",p);
    }
    printf("Alternate elements are :\n");

    //print alternative element
    for(p=a;p<a+n;p=p+2)
    {
        printf("%d\t",*p);
    }
    return 0;
}