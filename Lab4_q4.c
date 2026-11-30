#include<stdio.h>
void sortcolumn(int a[10][10],int rows,int col);

int main()
{
    int a[10][10]; 
    int r,c,i,j ;
    printf("Enter numner of rows :");
    scanf("%d",&r);
    printf("Enter number of columns :");
    scanf("%d",&c);
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(j=0;j<c;j++)
    {
        sortcolumn(a,r,j);
    }
    printf("Sorted each matrix :\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
void sortcolumn(int a[10][10],int rows,int col)
{
    int i,j,temp ;
    for (i= 0;i<rows;i++)
    {
        for (j=0;j<col;j++)
        {
            if (a[j][col]>a[j+1][col])
            {
                temp = a[j][col];
                a[i][col] =a[j+1][col];
                a[j+1][col] = temp ;
            }
        }
    }
}

