#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,sum = 0;
    int *p ;

    printf("Enter number of element :");
    scanf("%d",&n);

    if(n<= 0)
    {
        printf("Invalid size");
        return 0;
    }

    //Allocate memory dyanamically
    p = (int *)malloc(n*sizeof(int));

    if (p == NULL)
    {
        printf("MEmory allocation failed ");
        return 1;
    }

    printf("Enter %d integers:\n",n);

    //intput using pointer 
    for(int *q = p;q<p+n;q++)
    {
        scanf("%d",q);
    }

    //Calculate sum 
    for (int *q=p;q<p+n;q++)
    {
        sum = sum + *q;
    }
    printf("Sum = %d",sum );

    //free allocated memory
    free(p);

    return 0;
}
