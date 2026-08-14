#include<stdio.h>
int main()
{
int a,b;

printf("enter 2 numbers~");
scanf("%d %d",&a,&b);
printf("\na>b=%d",a>b);
printf("\na<b=%d",a<b);
printf("\na==b=%d",a==b);
printf("\na!=b=%d",a!=b);

printf("\na>0&&b=0%d",(a>0&&b>0));
printf("\na>0b=0%d",(a>0&&b>0));
return 0;
}
