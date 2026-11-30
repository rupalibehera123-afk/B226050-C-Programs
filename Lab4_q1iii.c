#include<stdio.h>

void inverse(float a[2][2])
{
    float det ;
    det = a[0][0]* a[1][1]-a[0][1]*a[1][0] ;
    //det=ad - bc 
    // inverse = 1/det x(put the given matris switching the position of a and d with same sign and keep b and c just change the sign )
    if(det ==0)
    {
        printf("Inverse does not exist :");
    }
    else 
    {
        printf("inverse of matrix is :\n");
        printf("%f %f\n",a[1][1]/det,-a[0][1]/det);
          printf("%f %f\n",-a[1][0]/det,a[0][0]/det);
    }
}
 int main()
{
    float a[2][2],b[2][2];
    int i,j;
    printf("Enter 2x2 matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%f",& a[i][j]);
        }
    }
   inverse(a);
   return 0;
}