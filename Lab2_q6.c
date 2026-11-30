#include<stdio.h>
int main()
{
    char c =100;
    int i = c+1;
    printf("%d\n",i);

    int a=5;
    float b = 2.5;
    float result = a+b ;
    printf("%f\n",result);

    int x = 5,y= 2;
    printf("%f\n",x/y);
    float z = x/y ;
    printf("%f\n",z);

    float pi = 3.14159 ;
    int truncated = (int)pi ;
    printf("%d\n",truncated);

    double d= 3.1415 ;
    int i =2;
    double result = d+i ;
    printf("%lf\n",result);

    return 0;
}