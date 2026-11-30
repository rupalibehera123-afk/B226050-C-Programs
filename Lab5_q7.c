#include<stdio.h>

int main ()
{
    int a[100],b[100],c[200] ;
    int n,m ;
    int *p,*q,*r ;

    printf("Enter the size of array :");
    scanf("%d",&n);

    printf("Enter first sorted array:\n");
    for (p=a;p<a+n;p++)
    {
        scanf("%d",p);
    }
    printf("Enter size of second array:\n");
    scanf("%d",&m);

    printf("Enter second sorted array :\n");
    for (q=b;q<b+m;q++)
    {
        scanf("%d",q);
    }

    p=a;
    q=b;
    r=c;
    while (p<a+n && q<b+m)
    {
        if(*p<*q)
        {
            *r = *p ;
            p++;
        }
        else
        {
            *r = *q ;
             q++ ;      
        }
        r++ ;
    }
    while(p<a+n)
    {
        *r=*p ;
        p++;
        r++;
    }
    while (q<b+m)
    {
       *r=*p ;
        q++;
        r++; 
    }
    printf("Merged array:\n");

    for (r=c;r<c+n+m;r++)
    {
        printf("%d\t",*r);
    }

    return 0;
}