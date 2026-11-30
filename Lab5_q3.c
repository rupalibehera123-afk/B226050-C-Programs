#include<stdio.h>
int removeDuplicates(int *a,int n)
{
    int i,j = 0;
    for (i=1;i<n;i++)
    {
        if(*(a+i)!=*(a+j))
        {
            j++ ;
            *(a+j) = *(a+i) ;
        }
    }
    return j+ 1;
}
int main ()
{
    int a[100],n,i,len ;
    printf("Enter array size :");
    scanf("%d",&n);
    printf("Enter sorted array elements :");
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    len = removeDuplicates(a,n);
    printf("NEw length = %d\n",len);
    for(i=0;i<len;i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}