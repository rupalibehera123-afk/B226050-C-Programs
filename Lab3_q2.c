#include<stdio.h>
//valid for triangle 
int main (){
    int a,b,c;
    printf("enter therr numberrs:");
    scanf("%d %d %d",&a,&b,&c);

    //check validity of triangle

    //if(a+b>c && b+c>a && a+c>b)
    //{
    //    printf("Valid for Triangle\n");
    //}
    //else 
    //{
    //    printf("Not valid for Triangle:");
    //}
    //if(a==b && b==c){
    //   printf("Equliteral Triangle\n");
    //}
    //else if (a==b || b==c || c==a){
    //   printf("Isoscelene Triangle\n");
    // }
    // else
    //{
    //    printf("Scalene Triangle\n");
    //}

if(a+b>c && b+c>a && a+c>b)
{
      if(a==b && b==c)
           printf("valid : eqilateral triangle\n");
      else if(a==b || b==c || a==c)
            printf("valid : isoscelene triangle\n");
      else
            printf("valid : scalene triangle\n");   
}
else
{
     printf("Not valid for Trinagle\n");
}
return 0;
}
