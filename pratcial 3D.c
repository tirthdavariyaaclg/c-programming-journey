#include<stdio.h>
int main()
{
int n1=10,n2=3;
float result;
result=n1/n2;
printf("implicit conversion=%.3f\n",result);
float result2;
result2=(float)n1/n2;
printf("explicit conversion=%.3f\n",result2);
return 0;
}
