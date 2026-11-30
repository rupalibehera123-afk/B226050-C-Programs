#include<stdio.h> 
int main()
{
  int n,num,largest,second;
  int hasSecond = 0;
  
  printf("Enter N:");
  scanf("%d",&n);
  printf("All numbers :");
  scanf("%d",&num);

  
  if (n<2)
  {
    printf("Second largest does not exist");
    return 0;
  }

  for (int i=1 ; i<=n ; i++)
  {
    printf("Enter numbers:");
    scanf("%d",&num);

    if (i==1)
    {
      largest = num;
    }
    else if (num>largest)
    {
      second = largest ;
      largest = num;
      hasSecond = 1;
    }
    else if(num<largest)
    {
      if (hasSecond == 0 || num > second )
      {
        second = num;
        hasSecond = 1;
      }
    }
  }

  if (hasSecond)
  {
    printf("Second largest distinct value = %d ",second );

  }
  else{
    printf("Second largest distinct value does not exist ");
  }
  return 0;

}