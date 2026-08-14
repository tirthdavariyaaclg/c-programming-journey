#include<stdio.h>

#define PI 3.14159

int main()

{
  float area,radius;
     printf("enter radius-");
   scanf("%f",&radius);
   
   area=PI*radius*radius;
   printf("area of the circle=%2f",area);
   return 0;
}
