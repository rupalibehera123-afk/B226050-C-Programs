#include<stdio.h>
#include<math.h>
// Mean calculation
double mean(double a[],int n )
{
    double sum = 0;
    for (int i = 0;i<n;i++)
    {
        sum += a[i];
    }
    return sum/n ;
}
//Standard deviation calculation
double standardDeviation(double a[],int n)
{
    double m,sum = 0 ;
    m = mean(a,n);
    for(int i=0 ;i<n;i++)
    {
        sum = sum +(a[i]-m)*(a[i]-m) ;
    }
    return sqrt(sum/n);
}
int main()
{
    int n,i ;
    double a[100],m ,sd ;
    printf("Enter number of element : ");
    scanf("%d",&n);
    if(n<=0 || n>=100)
    {
        printf("invalid numbers id element");
        return 0;
    }
    printf("Enter an array elements:\n");
    for (i=0;i<n;i++)
    {
        scanf("%lf",&a[i]);
    }
    m = mean(a,n);
    sd = standardDeviation(a,n);

    printf("MEan = %lf\n",m);
    printf("Standard Deviation = %lf",sd);
    return 0;
}
