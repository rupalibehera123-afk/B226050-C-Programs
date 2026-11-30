#include<stdio.h>
// //pointer to array
// int main ()
// {
//     int a[5] = {10 ,20,30,40,50} ;
//     int (*p)[5] = &a;
//     for (int i=0;i<5;i++)
//     {
//         printf("%d\t",(*p)[i]);
//     }
//     return 0;
// }

//Array to pointer 
int main ()
{
    int  a=10,b=20,c=30;

    int *p[3];

    p[0] = &a ;
    p[1] = &b ;
    p[2] = &c ;

    for (int i =0;i<3 ; i++)
    {
        printf("%d\n",*p[i]);
    }

    return 0 ;

}