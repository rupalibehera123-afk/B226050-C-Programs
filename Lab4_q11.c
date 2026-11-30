#include<stdio.h>
#include<math.h>

int main()
{
    double x,sum ,term ,actual,error ;
    int n=1 ;
    printf("Enter angle in redians: ");
    scanf("%lf",&x);
    actual = sin(x);
    sum = 0;
    term = x;
    while(1)
    {
        sum += term ;
        error = fabs((actual - sum)/actual)*100 ;
        
        if (error<= 0.000001)
        break ;
        n++;
        term = term *(-x*x)/((2*n-1)*(2*n-1));
    }
    printf("Using math")
    return 0;
}