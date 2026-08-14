#include<stdio.h>
int main()
{
   float rate,time,principle,si;
     printf("principle amount-");
   scanf("%f",&principle);
   
     printf("time(in years)-");
   scanf("%f",&time);
   
     printf("rate-");
   scanf("%f",&rate);
   si=(principle*rate*time)/100;

     printf("smple intrest= %f",si);
     return 0;
 }
