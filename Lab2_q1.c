#include<stdio.h>

int main(){

int P,R,T;
double Rt,CI;
printf(" Principal amount=\n");
scanf("%d",&P);
printf(" Anual interest=\n");
scanf("%d",&R);
printf(" Time=\n");
scanf ("%d", &T);
  Rt=(P*R*T)/100.0;
  printf("Result is=%lf\n",Rt);
for (int i=1;i<=T;i++)
{
  double Q=P+Rt;
  CI=(Q*i*R)/100.0;
  printf("\n Compound interst is=% lf \n",CI);

}
return 0;


  }