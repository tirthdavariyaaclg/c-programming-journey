#include<stdio.h>
int main()
{
int rollnum;
float marks;
char grade;
printf("enter roll num:");
scanf("%d",&rollnum);
printf("enter grade:");
  scanf(" %c",&grade);
printf("enter marks:");
scanf("%f",&marks);
printf("\n----students detals----\n");
printf("roll no:%d\n",rollnum);
printf("marks:%.2f\n",marks);
printf("grade:%c\n",grade);
return 0;
}

