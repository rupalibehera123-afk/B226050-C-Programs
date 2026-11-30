#include<stdio.h>
   

//Function for addition 
void add (int a[2][2], int b[2][2])
{
    int i,j ;
    printf("\nAddition :\n");
    for(i=0;i<2; i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
}
//for substraction
void sub(int a[2][2],int b[2][2])
{
    int i,j;
    printf("\nSubstration:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d",a[i][j]-b[i][j]);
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
     add(a,b);
     sub(a,b);
     
    return 0 ;
}