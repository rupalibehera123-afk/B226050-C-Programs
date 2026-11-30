#include<stdio.h>
int main()
{
    int a[10][10] ;
    int n,i,j;
    printf("Enter the size of matrix :\n");
    scanf("%d",&n);
    printf("Enter matrix elements:\n");

    //for input matrix
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    //to print matrix
    printf("The matrix is :\n");
    for (i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}