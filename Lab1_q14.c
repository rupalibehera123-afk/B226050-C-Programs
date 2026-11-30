#include<stdio.h>
//area of rectangle
int main ()
{
    float l,b ;
    printf("Enter the value of length and breath = ");
    scanf("%f %f",&l,&b);
    float area = l*b ;
    printf("Area of Recatanglr is :%f\n",area);
    float perimeter =2*(l+b);
    printf("Perimeter is = %f\n",perimeter);
    return 0;
}