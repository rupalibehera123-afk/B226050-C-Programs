#include<stdio.h>
int main ()
{
    int a=12;
    short int b =12 ;
    long int c = 12 ;
    long long int d = 12 ;

    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(b));
    printf("%d\n",sizeof(c));
    printf("%d\n",sizeof(d));

    return 0 ;
}