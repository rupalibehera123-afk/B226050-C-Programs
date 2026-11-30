#include<stdio.h>
//Read N interger in squrence 
//find the longest continuous streak of increasing number

int main ()
{
     //n=no of intrger , x=stores the current input no,
     //count=counts the currect increasing streak
     //max =store the longest increasing streak found so far 
     //prev = previous no
     int n,x,prev ;
     int count =1,max =1;
    printf("Enter N :");
    scanf("%d",&n);

    if (n<=0)
    {
       return 0;

    }

    printf("Enter numbers :");
    scanf("%d", &prev);

    for(int i=1; i<n; i++)
    {
        scanf("%d", &x);

        if(x > prev)
        {
            count++;
        }
        else{
            count = 1;
        }
        if (count > max)
        {
            max=count;

        }

        prev = x;

    }     
    
    printf("largest increasing streak = %d\n", max);
    return 0;
}