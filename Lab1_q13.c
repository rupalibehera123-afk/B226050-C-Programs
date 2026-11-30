#include<stdio.h>

int main ()
{
    int x,y ;
    printf("Enter two numbers :\n");
    scanf("%d %d",&x,&y);

    int sum = x+y ;
    printf("Sum is =%d\n",sum);

    int diff = x-y;
    printf("Difference is =%d \n",diff);

    float prod = x*y ;
    printf("Product is =%f\n",prod);

    float quot = x/y ;
    printf(" Quotient is =%f\n",quot);

    float remainder = x%y ;
    printf("Remainder is =%f\n",remainder );
    
    return 0;
}