#include<stdio.h>

//Function returning pointer 
int *findMax(int *a,int n)
{
    int *max = a ;
    int *p;

    for(p=a+1;p<a+n;p++)
    {
        if(*p>*max)
        {
            max = p ;
        }
    }

    return max ;
}

int main()
{
    int a[100],n ;
    int *result ;

    printf("Enter array size :");
    scanf("%d",&n);

    printf("Enter array elements:\n");

    for (int *p = a;p<a+n;p++)
    {
        scanf("%d",p);
    }
    result = findMax(a,n);

    printf("Maximum element = %d\n",*result);
    printf("Address of maximun element = %p",(void*)result);

   return  0;
}