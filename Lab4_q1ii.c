#include<stdio.h>

//Function for multipication
void multiply (int a[2][2], int b[2][2])
{
    int i,j,c[2][2] ,k;
    printf("\nmultiplication :\n");
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            c[i][j] = 0;
            for(k = 0; k<2 ;k++)
            {
                c[i][j] += a[i][k] * b[k][j] ;
            }
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }

}    
    int main()
{
    int a[2][2],b[2][2];
    int i,j;
    printf("Enter first matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",& a[i][j]);
        }
    }
    printf("Enter second matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
     multiply(a,b);
     
    return 0 ;
}