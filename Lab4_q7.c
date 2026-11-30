#include<stdio.h>
void primefactor(int n)
{
    for(int i=2;i<=n;i++)
    {
        while(n%i == 0)
        {
            printf("%d\t",i);
            n = n/i ;
        }
    }
}
int main()
    {
        int n ;
        printf("Enter a number :");
        scanf("%d",&n);
        printf("Prime factor are :");
        primefactor (n);

         return 0 ;
    }
