#include<stdio.h>
int main()
{
   int n1,n2 ;
   int sum,multi,sub,div;
   printf("pelo number lakho-");
   scanf("%d",&n1);
   
   printf("bijo number lakho-");
   scanf("%d",&n2);
   
   sum=n1+n2;
   multi=n1*n2;
   sub=n1-n2;
   div=n1/n2;

printf("\nvadhta = %d",sum);
printf("\ngunakar = %d",multi);   
printf("\nsub = %d",sub);	
printf("\nbhangiya = %d",div);
return 0;
}