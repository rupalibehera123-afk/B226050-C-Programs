#include<stdio.h>
//To print the number that is neither largest nor smallest
int main(){

  int a,b,c;
  
  printf("Enter three number:\n");
  scanf("%d""%d" "%d",&a,&b,&c);

  if((a>b && a<c)||(a<b && a>c))
{
  printf("The number is neither large nor small:%d\n",a);
}
else if ((b>a && b<c)||(b<a && b>c))
{
    printf("The number neither large nor small:%d\n",b);
}
else
{
    printf("The number is neither large nor small:%d\n,c");
}

return 0;

}